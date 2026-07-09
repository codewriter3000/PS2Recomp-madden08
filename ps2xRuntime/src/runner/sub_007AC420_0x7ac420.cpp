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

// Function: sub_007AC420
// Address: 0x7ac420 - 0x7ac500
void sub_007AC420_0x7ac420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC420_0x7ac420");
#endif

    switch (ctx->pc) {
        case 0x7ac438u: goto label_7ac438;
        case 0x7ac44cu: goto label_7ac44c;
        case 0x7ac458u: goto label_7ac458;
        case 0x7ac478u: goto label_7ac478;
        case 0x7ac498u: goto label_7ac498;
        default: break;
    }

    ctx->pc = 0x7ac420u;

    // 0x7ac420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ac420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ac424: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ac424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ac428: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ac428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ac42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac430: 0xc1eb0aa  jal         func_7AC2A8
    ctx->pc = 0x7AC430u;
    SET_GPR_U32(ctx, 31, 0x7AC438u);
    ctx->pc = 0x7AC434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC430u;
    // 0x7ac434: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC2A8u, 0x7AC430u, 0x7AC438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC438u;
label_7ac438:
    // 0x7ac438: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x7ac438u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x7ac43c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AC43Cu;
    {
        const bool branch_taken_0x7ac43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ac43c) {
            ctx->pc = 0x7AC460u;
            goto label_7ac460;
        }
    }
    ctx->pc = 0x7AC444u;
    // 0x7ac444: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7AC444u;
    {
        const bool branch_taken_0x7ac444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC444u;
        // 0x7ac448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac444) {
            ctx->pc = 0x7AC4D0u;
            goto label_7ac4d0;
        }
    }
    ctx->pc = 0x7AC44Cu;
label_7ac44c:
    // 0x7ac44c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ac44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac450: 0xc1eb0b0  jal         func_7AC2C0
    ctx->pc = 0x7AC450u;
    SET_GPR_U32(ctx, 31, 0x7AC458u);
    ctx->pc = 0x7AC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC450u;
    // 0x7ac454: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC2C0u, 0x7AC450u, 0x7AC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC458u;
label_7ac458:
    // 0x7ac458: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7AC458u;
    {
        const bool branch_taken_0x7ac458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC458u;
        // 0x7ac45c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac458) {
            ctx->pc = 0x7AC4D0u;
            goto label_7ac4d0;
        }
    }
    ctx->pc = 0x7AC460u;
label_7ac460:
    // 0x7ac460: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7AC460u;
    {
        const bool branch_taken_0x7ac460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC460u;
        // 0x7ac464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac460) {
            ctx->pc = 0x7AC4CCu;
            goto label_7ac4cc;
        }
    }
    ctx->pc = 0x7AC468u;
    // 0x7ac468: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x7ac468u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ac46c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7ac46cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac470: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x7ac470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7ac474: 0x0  nop
    ctx->pc = 0x7ac474u;
    // NOP
label_7ac478:
    // 0x7ac478: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x7ac478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x7ac47c: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7ac47cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7ac480: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7AC480u;
    {
        const bool branch_taken_0x7ac480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC480u;
        // 0x7ac484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac480) {
            ctx->pc = 0x7AC4B8u;
            goto label_7ac4b8;
        }
    }
    ctx->pc = 0x7AC488u;
    // 0x7ac488: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x7ac488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ac48c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7ac48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac490: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x7ac490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7ac494: 0x0  nop
    ctx->pc = 0x7ac494u;
    // NOP
label_7ac498:
    // 0x7ac498: 0xe28021  addu        $s0, $a3, $v0
    ctx->pc = 0x7ac498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7ac49c: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7ac49cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7ac4a0: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7AC4A0u;
    {
        const bool branch_taken_0x7ac4a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC4A0u;
        // 0x7ac4a4: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac4a0) {
            ctx->pc = 0x7AC44Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac44c;
        }
    }
    ctx->pc = 0x7AC4A8u;
    // 0x7ac4a8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x7ac4a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ac4ac: 0xc4182b  sltu        $v1, $a2, $a0
    ctx->pc = 0x7ac4acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7ac4b0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AC4B0u;
    {
        const bool branch_taken_0x7ac4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC4B0u;
        // 0x7ac4b4: 0x610c0  sll         $v0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac4b0) {
            ctx->pc = 0x7AC498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac498;
        }
    }
    ctx->pc = 0x7AC4B8u;
label_7ac4b8:
    // 0x7ac4b8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x7ac4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ac4bc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x7ac4bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ac4c0: 0xa8182b  sltu        $v1, $a1, $t0
    ctx->pc = 0x7ac4c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7ac4c4: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7AC4C4u;
    {
        const bool branch_taken_0x7ac4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC4C4u;
        // 0x7ac4c8: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac4c4) {
            ctx->pc = 0x7AC478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac478;
        }
    }
    ctx->pc = 0x7AC4CCu;
label_7ac4cc:
    // 0x7ac4cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7ac4ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ac4d0:
    // 0x7ac4d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ac4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ac4d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ac4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ac4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC4DCu;
        // 0x7ac4e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC4E4u;
    // 0x7ac4e4: 0x0  nop
    ctx->pc = 0x7ac4e4u;
    // NOP
    // 0x7ac4e8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7ac4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7ac4ec: 0x0  nop
    ctx->pc = 0x7ac4ecu;
    // NOP
    // 0x7ac4f0: 0x0  nop
    ctx->pc = 0x7ac4f0u;
    // NOP
    // 0x7ac4f4: 0x0  nop
    ctx->pc = 0x7ac4f4u;
    // NOP
    // 0x7ac4f8: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x7ac4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x7ac4fc: 0x0  nop
    ctx->pc = 0x7ac4fcu;
    // NOP
}
