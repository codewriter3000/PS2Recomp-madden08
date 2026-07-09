#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0083B2F0
// Address: 0x83b2f0 - 0x83b3b0
void sub_0083B2F0_0x83b2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B2F0_0x83b2f0");
#endif

    switch (ctx->pc) {
        case 0x83b304u: goto label_83b304;
        case 0x83b328u: goto label_83b328;
        case 0x83b360u: goto label_83b360;
        case 0x83b39cu: goto label_83b39c;
        default: break;
    }

    ctx->pc = 0x83b2f0u;

    // 0x83b2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83b2f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83b2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83b2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b2fc: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83B2FCu;
    SET_GPR_U32(ctx, 31, 0x83B304u);
    ctx->pc = 0x83B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B2FCu;
    // 0x83b300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83B2FCu, 0x83B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B304u;
label_83b304:
    // 0x83b304: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x83b304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x83b308: 0x24a301f8  addiu       $v1, $a1, 0x1F8
    ctx->pc = 0x83b308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
    // 0x83b30c: 0x8062016e  lb          $v0, 0x16E($v1)
    ctx->pc = 0x83b30cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950366u));
    // 0x83b310: 0x18400020  blez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x83B310u;
    {
        const bool branch_taken_0x83b310 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B310u;
        // 0x83b314: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b310) {
            ctx->pc = 0x83B394u;
            goto label_83b394;
        }
    }
    ctx->pc = 0x83B318u;
    // 0x83b318: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x83b318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b31c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x83b31cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b320: 0x24c701a4  addiu       $a3, $a2, 0x1A4
    ctx->pc = 0x83b320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 420));
    // 0x83b324: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x83b324u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_83b328:
    // 0x83b328: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x83b328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x83b32c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83b32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83b330: 0x54700014  bnel        $v1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x83B330u;
    {
        const bool branch_taken_0x83b330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x83b330) {
            ctx->pc = 0x83B334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B330u;
            // 0x83b334: 0x80c2016e  lb          $v0, 0x16E($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 366)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B384u;
            goto label_83b384;
        }
    }
    ctx->pc = 0x83B338u;
    // 0x83b338: 0x90c2016e  lbu         $v0, 0x16E($a2)
    ctx->pc = 0x83b338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 366)));
    // 0x83b33c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83b340: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x83b340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x83b344: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x83b344u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x83b348: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x83b348u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x83b34c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x83B34Cu;
    {
        const bool branch_taken_0x83b34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B34Cu;
        // 0x83b350: 0xa0c2016e  sb          $v0, 0x16E($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 366), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b34c) {
            ctx->pc = 0x83B394u;
            goto label_83b394;
        }
    }
    ctx->pc = 0x83B354u;
    // 0x83b354: 0x250601f8  addiu       $a2, $t0, 0x1F8
    ctx->pc = 0x83b354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 504));
    // 0x83b358: 0x24a201a4  addiu       $v0, $a1, 0x1A4
    ctx->pc = 0x83b358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 420));
    // 0x83b35c: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x83b35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_83b360:
    // 0x83b360: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83b360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83b364: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x83b364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x83b368: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83b368u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x83b36c: 0x80c2016e  lb          $v0, 0x16E($a2)
    ctx->pc = 0x83b36cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 366)));
    // 0x83b370: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x83b370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83b374: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83B374u;
    {
        const bool branch_taken_0x83b374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B374u;
        // 0x83b378: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b374) {
            ctx->pc = 0x83B360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b360;
        }
    }
    ctx->pc = 0x83B37Cu;
    // 0x83b37c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83B37Cu;
    {
        const bool branch_taken_0x83b37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83b37c) {
            ctx->pc = 0x83B394u;
            goto label_83b394;
        }
    }
    ctx->pc = 0x83B384u;
label_83b384:
    // 0x83b384: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x83b384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x83b388: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x83b388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83b38c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x83B38Cu;
    {
        const bool branch_taken_0x83b38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B38Cu;
        // 0x83b390: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b38c) {
            ctx->pc = 0x83B328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b328;
        }
    }
    ctx->pc = 0x83B394u;
label_83b394:
    // 0x83b394: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x83B394u;
    SET_GPR_U32(ctx, 31, 0x83B39Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83B394u, 0x83B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B39Cu;
label_83b39c:
    // 0x83b39c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83b39cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x83B3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B3A4u;
        // 0x83b3a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B3ACu;
    // 0x83b3ac: 0x0  nop
    ctx->pc = 0x83b3acu;
    // NOP
}
