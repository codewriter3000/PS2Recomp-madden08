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

// Function: FUN_007a02a8
// Address: 0x7a02a8 - 0x7a0328
void FUN_007a02a8_0x7a02a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a02a8_0x7a02a8");
#endif

    switch (ctx->pc) {
        case 0x7a0304u: goto label_7a0304;
        case 0x7a0318u: goto label_7a0318;
        default: break;
    }

    ctx->pc = 0x7a02a8u;

    // 0x7a02a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a02a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a02ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a02acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a02b0: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A02B0u;
    {
        const bool branch_taken_0x7a02b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A02B0u;
        // 0x7a02b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a02b0) {
            ctx->pc = 0x7A031Cu;
            goto label_7a031c;
        }
    }
    ctx->pc = 0x7A02B8u;
    // 0x7a02b8: 0x8c820d54  lw          $v0, 0xD54($a0)
    ctx->pc = 0x7a02b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3412)));
    // 0x7a02bc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A02BCu;
    {
        const bool branch_taken_0x7a02bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A02BCu;
        // 0x7a02c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a02bc) {
            ctx->pc = 0x7A031Cu;
            goto label_7a031c;
        }
    }
    ctx->pc = 0x7A02C4u;
    // 0x7a02c4: 0x8c880d64  lw          $t0, 0xD64($a0)
    ctx->pc = 0x7a02c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3428)));
    // 0x7a02c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a02c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a02cc: 0xac870d54  sw          $a3, 0xD54($a0)
    ctx->pc = 0x7a02ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3412), GPR_U32(ctx, 7));
    // 0x7a02d0: 0xac860d58  sw          $a2, 0xD58($a0)
    ctx->pc = 0x7a02d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3416), GPR_U32(ctx, 6));
    // 0x7a02d4: 0xac800d44  sw          $zero, 0xD44($a0)
    ctx->pc = 0x7a02d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3396), GPR_U32(ctx, 0));
    // 0x7a02d8: 0x1502000c  bne         $t0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A02D8u;
    {
        const bool branch_taken_0x7a02d8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A02D8u;
        // 0x7a02dc: 0xac850d48  sw          $a1, 0xD48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3400), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a02d8) {
            ctx->pc = 0x7A030Cu;
            goto label_7a030c;
        }
    }
    ctx->pc = 0x7A02E0u;
    // 0x7a02e0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7a02e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a02e4: 0x240200ee  addiu       $v0, $zero, 0xEE
    ctx->pc = 0x7a02e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x7a02e8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A02E8u;
    {
        const bool branch_taken_0x7a02e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a02e8) {
            ctx->pc = 0x7A02ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A02E8u;
            // 0x7a02ec: 0xac800d60  sw          $zero, 0xD60($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 3424), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A02F4u;
            goto label_7a02f4;
        }
    }
    ctx->pc = 0x7A02F0u;
    // 0x7a02f0: 0xac880d60  sw          $t0, 0xD60($a0)
    ctx->pc = 0x7a02f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3424), GPR_U32(ctx, 8));
label_7a02f4:
    // 0x7a02f4: 0x8c870d5c  lw          $a3, 0xD5C($a0)
    ctx->pc = 0x7a02f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3420)));
    // 0x7a02f8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a02f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a02fc: 0xc1e7f18  jal         func_79FC60
    ctx->pc = 0x7A02FCu;
    SET_GPR_U32(ctx, 31, 0x7A0304u);
    ctx->pc = 0x7A0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A02FCu;
    // 0x7a0300: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FC60u, 0x7A02FCu, 0x7A0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A0304u;
label_7a0304:
    // 0x7a0304: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A0304u;
    {
        const bool branch_taken_0x7a0304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0304u;
        // 0x7a0308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0304) {
            ctx->pc = 0x7A031Cu;
            goto label_7a031c;
        }
    }
    ctx->pc = 0x7A030Cu;
label_7a030c:
    // 0x7a030c: 0x8c870d5c  lw          $a3, 0xD5C($a0)
    ctx->pc = 0x7a030cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3420)));
    // 0x7a0310: 0xc1e7f18  jal         func_79FC60
    ctx->pc = 0x7A0310u;
    SET_GPR_U32(ctx, 31, 0x7A0318u);
    ctx->pc = 0x7A0314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A0310u;
    // 0x7a0314: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FC60u, 0x7A0310u, 0x7A0318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A0318u;
label_7a0318:
    // 0x7a0318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7a0318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a031c:
    // 0x7a031c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a031cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a0320: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0320u;
        // 0x7a0324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0328u;
}
