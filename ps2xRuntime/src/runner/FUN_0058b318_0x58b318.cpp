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

// Function: FUN_0058b318
// Address: 0x58b318 - 0x58b3f8
void FUN_0058b318_0x58b318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b318_0x58b318");
#endif

    switch (ctx->pc) {
        case 0x58b348u: goto label_58b348;
        case 0x58b370u: goto label_58b370;
        case 0x58b378u: goto label_58b378;
        case 0x58b3a0u: goto label_58b3a0;
        case 0x58b3c8u: goto label_58b3c8;
        case 0x58b3d4u: goto label_58b3d4;
        default: break;
    }

    ctx->pc = 0x58b318u;

    // 0x58b318: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58b318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58b31c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b320: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x58b320u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x58b324: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58b324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58b328: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x58b328u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x58b32c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58b32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58b330: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58b330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58b334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b338: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58B338u;
    {
        const bool branch_taken_0x58b338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B338u;
        // 0x58b33c: 0xa39195f6  sb          $s1, -0x6A0A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940150), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b338) {
            ctx->pc = 0x58B350u;
            goto label_58b350;
        }
    }
    ctx->pc = 0x58B340u;
    // 0x58b340: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x58B340u;
    SET_GPR_U32(ctx, 31, 0x58B348u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x58B340u, 0x58B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B348u;
label_58b348:
    // 0x58b348: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x58B348u;
    {
        const bool branch_taken_0x58b348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B348u;
        // 0x58b34c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b348) {
            ctx->pc = 0x58B358u;
            goto label_58b358;
        }
    }
    ctx->pc = 0x58B350u;
label_58b350:
    // 0x58b350: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58b350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b354: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x58b354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_58b358:
    // 0x58b358: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x58B358u;
    {
        const bool branch_taken_0x58b358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B358u;
        // 0x58b35c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b358) {
            ctx->pc = 0x58B3E4u;
            goto label_58b3e4;
        }
    }
    ctx->pc = 0x58B360u;
    // 0x58b360: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58b360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b364: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x58B364u;
    {
        const bool branch_taken_0x58b364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B364u;
        // 0x58b368: 0x2412fffe  addiu       $s2, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b364) {
            ctx->pc = 0x58B3CCu;
            goto label_58b3cc;
        }
    }
    ctx->pc = 0x58B36Cu;
    // 0x58b36c: 0x0  nop
    ctx->pc = 0x58b36cu;
    // NOP
label_58b370:
    // 0x58b370: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x58B370u;
    SET_GPR_U32(ctx, 31, 0x58B378u);
    ctx->pc = 0x58B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B370u;
    // 0x58b374: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x58B370u, 0x58B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B378u;
label_58b378:
    // 0x58b378: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x58B378u;
    {
        const bool branch_taken_0x58b378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B378u;
        // 0x58b37c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b378) {
            ctx->pc = 0x58B3A8u;
            goto label_58b3a8;
        }
    }
    ctx->pc = 0x58B380u;
    // 0x58b380: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x58b380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b384: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x58b384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58b388: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x58b388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x58b38c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x58b38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x58b390: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x58b390u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x58b394: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x58b394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b398: 0xc1dabb4  jal         func_76AED0
    ctx->pc = 0x58B398u;
    SET_GPR_U32(ctx, 31, 0x58B3A0u);
    ctx->pc = 0x58B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B398u;
    // 0x58b39c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AED0u, 0x58B398u, 0x58B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B3A0u;
label_58b3a0:
    // 0x58b3a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x58B3A0u;
    {
        const bool branch_taken_0x58b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B3A0u;
        // 0x58b3a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b3a0) {
            ctx->pc = 0x58B3CCu;
            goto label_58b3cc;
        }
    }
    ctx->pc = 0x58B3A8u;
label_58b3a8:
    // 0x58b3a8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x58b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b3ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58b3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b3b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x58b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x58b3b4: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x58b3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x58b3b8: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x58b3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x58b3bc: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x58b3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b3c0: 0xc1dabb4  jal         func_76AED0
    ctx->pc = 0x58B3C0u;
    SET_GPR_U32(ctx, 31, 0x58B3C8u);
    ctx->pc = 0x58B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B3C0u;
    // 0x58b3c4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AED0u, 0x58B3C0u, 0x58B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B3C8u;
label_58b3c8:
    // 0x58b3c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x58b3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_58b3cc:
    // 0x58b3cc: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x58B3CCu;
    SET_GPR_U32(ctx, 31, 0x58B3D4u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x58B3CCu, 0x58B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B3D4u;
label_58b3d4:
    // 0x58b3d4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x58b3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58b3d8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x58B3D8u;
    {
        const bool branch_taken_0x58b3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58b3d8) {
            ctx->pc = 0x58B370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58b370;
        }
    }
    ctx->pc = 0x58B3E0u;
    // 0x58b3e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58b3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_58b3e4:
    // 0x58b3e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58b3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b3e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58b3e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b3ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x58B3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B3F0u;
        // 0x58b3f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B3F8u;
}
