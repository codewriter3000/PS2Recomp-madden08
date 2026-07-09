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

// Function: sub_0044E290
// Address: 0x44e290 - 0x44e568
void sub_0044E290_0x44e290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E290_0x44e290");
#endif

    switch (ctx->pc) {
        case 0x44e2b4u: goto label_44e2b4;
        case 0x44e2d4u: goto label_44e2d4;
        case 0x44e318u: goto label_44e318;
        case 0x44e394u: goto label_44e394;
        case 0x44e3a0u: goto label_44e3a0;
        case 0x44e3d0u: goto label_44e3d0;
        case 0x44e410u: goto label_44e410;
        case 0x44e42cu: goto label_44e42c;
        case 0x44e470u: goto label_44e470;
        case 0x44e47cu: goto label_44e47c;
        case 0x44e538u: goto label_44e538;
        case 0x44e548u: goto label_44e548;
        case 0x44e550u: goto label_44e550;
        default: break;
    }

    ctx->pc = 0x44e290u;

    // 0x44e290: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x44e290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x44e294: 0x3e00008  jr          $ra
    ctx->pc = 0x44E294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E29Cu;
    // 0x44e29c: 0x0  nop
    ctx->pc = 0x44e29cu;
    // NOP
    // 0x44e2a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e2a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x44e2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44e2a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e2ac: 0xc11323a  jal         func_44C8E8
    ctx->pc = 0x44E2ACu;
    SET_GPR_U32(ctx, 31, 0x44E2B4u);
    ctx->pc = 0x44E2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E2ACu;
    // 0x44e2b0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C8E8u, 0x44E2ACu, 0x44E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E2B4u;
label_44e2b4:
    // 0x44e2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x44E2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E2B8u;
        // 0x44e2bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E2C0u;
    // 0x44e2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44e2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e2cc: 0xc11323a  jal         func_44C8E8
    ctx->pc = 0x44E2CCu;
    SET_GPR_U32(ctx, 31, 0x44E2D4u);
    ctx->pc = 0x44E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E2CCu;
    // 0x44e2d0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C8E8u, 0x44E2CCu, 0x44E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E2D4u;
label_44e2d4:
    // 0x44e2d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x44E2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E2D8u;
        // 0x44e2dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E2E0u;
    // 0x44e2e0: 0x2ca20007  sltiu       $v0, $a1, 0x7
    ctx->pc = 0x44e2e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x44e2e4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x44E2E4u;
    {
        const bool branch_taken_0x44e2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E2E4u;
        // 0x44e2e8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e2e4) {
            ctx->pc = 0x44E350u;
            goto label_44e350;
        }
    }
    ctx->pc = 0x44E2ECu;
    // 0x44e2ec: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x44e2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x44e2f0: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x44e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x44e2f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x44e2f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44e2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x44e2fc: 0x800008  jr          $a0
    ctx->pc = 0x44E2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44E304u: goto label_44e304;
            case 0x44E310u: goto label_44e310;
            case 0x44E324u: goto label_44e324;
            case 0x44E32Cu: goto label_44e32c;
            case 0x44E338u: goto label_44e338;
            case 0x44E344u: goto label_44e344;
            case 0x44E350u: goto label_44e350;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E2FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44E304u;
label_44e304:
    // 0x44e304: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x44e304u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x44e308: 0x3e00008  jr          $ra
    ctx->pc = 0x44E308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E308u;
        // 0x44e30c: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E310u;
label_44e310:
    // 0x44e310: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44e310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x44e314: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x44e314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_44e318:
    // 0x44e318: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x44e318u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x44e31c: 0x3e00008  jr          $ra
    ctx->pc = 0x44E31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E31Cu;
        // 0x44e320: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E324u;
label_44e324:
    // 0x44e324: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x44E324u;
    {
        const bool branch_taken_0x44e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E324u;
        // 0x44e328: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e324) {
            ctx->pc = 0x44E354u;
            goto label_44e354;
        }
    }
    ctx->pc = 0x44E32Cu;
label_44e32c:
    // 0x44e32c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44e330: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x44E330u;
    {
        const bool branch_taken_0x44e330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E330u;
        // 0x44e334: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e330) {
            ctx->pc = 0x44E318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44e318;
        }
    }
    ctx->pc = 0x44E338u;
label_44e338:
    // 0x44e338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44e338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44e33c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x44E33Cu;
    {
        const bool branch_taken_0x44e33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E33Cu;
        // 0x44e340: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e33c) {
            ctx->pc = 0x44E318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44e318;
        }
    }
    ctx->pc = 0x44E344u;
label_44e344:
    // 0x44e344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44e344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44e348: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x44E348u;
    {
        const bool branch_taken_0x44e348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E348u;
        // 0x44e34c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e348) {
            ctx->pc = 0x44E318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44e318;
        }
    }
    ctx->pc = 0x44E350u;
label_44e350:
    // 0x44e350: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44e350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44e354:
    // 0x44e354: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x44e354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x44e358: 0x3e00008  jr          $ra
    ctx->pc = 0x44E358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E358u;
        // 0x44e35c: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E360u;
    // 0x44e360: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x44e360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x44e364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44e364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e368: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44e368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x44e36c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44e36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x44e370: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44e370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e374: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44e374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x44e378: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x44e378u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e37c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44e37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x44e380: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x44e380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e388: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x44e388u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x44e38c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x44E38Cu;
    SET_GPR_U32(ctx, 31, 0x44E394u);
    ctx->pc = 0x44E390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E38Cu;
    // 0x44e390: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x44E38Cu, 0x44E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E394u;
label_44e394:
    // 0x44e394: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x44e394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44e398: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x44E398u;
    SET_GPR_U32(ctx, 31, 0x44E3A0u);
    ctx->pc = 0x44E39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E398u;
    // 0x44e39c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x44E398u, 0x44E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E3A0u;
label_44e3a0:
    // 0x44e3a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44e3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e3a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x44e3a8: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x44e3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x44e3ac: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x44e3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x44e3b0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x44E3B0u;
    {
        const bool branch_taken_0x44e3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x44e3b0) {
            ctx->pc = 0x44E3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44E3B0u;
            // 0x44e3b4: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44E3C4u;
            goto label_44e3c4;
        }
    }
    ctx->pc = 0x44E3B8u;
    // 0x44e3b8: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x44e3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x44e3bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x44E3BCu;
    {
        const bool branch_taken_0x44e3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E3BCu;
        // 0x44e3c0: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e3bc) {
            ctx->pc = 0x44E3C8u;
            goto label_44e3c8;
        }
    }
    ctx->pc = 0x44E3C4u;
label_44e3c4:
    // 0x44e3c4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x44e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_44e3c8:
    // 0x44e3c8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x44E3C8u;
    SET_GPR_U32(ctx, 31, 0x44E3D0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x44E3C8u, 0x44E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E3D0u;
label_44e3d0:
    // 0x44e3d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x44e3d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e3d4: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x44e3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x44e3d8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x44E3D8u;
    {
        const bool branch_taken_0x44e3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E3D8u;
        // 0x44e3dc: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e3d8) {
            ctx->pc = 0x44E424u;
            goto label_44e424;
        }
    }
    ctx->pc = 0x44E3E0u;
    // 0x44e3e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x44e3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x44e3e4: 0x244215d0  addiu       $v0, $v0, 0x15D0
    ctx->pc = 0x44e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5584));
    // 0x44e3e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x44e3ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44e3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x44e3f0: 0x800008  jr          $a0
    ctx->pc = 0x44E3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44E3F8u: goto label_44e3f8;
            case 0x44E400u: goto label_44e400;
            case 0x44E408u: goto label_44e408;
            case 0x44E41Cu: goto label_44e41c;
            case 0x44E424u: goto label_44e424;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E3F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44E3F8u;
label_44e3f8:
    // 0x44e3f8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x44E3F8u;
    {
        const bool branch_taken_0x44e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E3F8u;
        // 0x44e3fc: 0x24040063  addiu       $a0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e3f8) {
            ctx->pc = 0x44E4FCu;
            goto label_44e4fc;
        }
    }
    ctx->pc = 0x44E400u;
label_44e400:
    // 0x44e400: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x44E400u;
    {
        const bool branch_taken_0x44e400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E400u;
        // 0x44e404: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e400) {
            ctx->pc = 0x44E4FCu;
            goto label_44e4fc;
        }
    }
    ctx->pc = 0x44E408u;
label_44e408:
    // 0x44e408: 0xc15709a  jal         func_55C268
    ctx->pc = 0x44E408u;
    SET_GPR_U32(ctx, 31, 0x44E410u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44E408u, 0x44E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E410u;
label_44e410:
    // 0x44e410: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44e410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44e414: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E414u;
    {
        const bool branch_taken_0x44e414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44e414) {
            ctx->pc = 0x44E424u;
            goto label_44e424;
        }
    }
    ctx->pc = 0x44E41Cu;
label_44e41c:
    // 0x44e41c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x44E41Cu;
    {
        const bool branch_taken_0x44e41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E41Cu;
        // 0x44e420: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e41c) {
            ctx->pc = 0x44E4FCu;
            goto label_44e4fc;
        }
    }
    ctx->pc = 0x44E424u;
label_44e424:
    // 0x44e424: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x44E424u;
    SET_GPR_U32(ctx, 31, 0x44E42Cu);
    ctx->pc = 0x44E428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E424u;
    // 0x44e428: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x44E424u, 0x44E42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E42Cu;
label_44e42c:
    // 0x44e42c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x44E42Cu;
    {
        const bool branch_taken_0x44e42c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x44E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E42Cu;
        // 0x44e430: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e42c) {
            ctx->pc = 0x44E448u;
            goto label_44e448;
        }
    }
    ctx->pc = 0x44E434u;
    // 0x44e434: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x44e434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x44e438: 0x0  nop
    ctx->pc = 0x44e438u;
    // NOP
    // 0x44e43c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x44e43cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x44e440: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x44E440u;
    {
        const bool branch_taken_0x44e440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x44e440) {
            ctx->pc = 0x44E460u;
            goto label_44e460;
        }
    }
    ctx->pc = 0x44E448u;
label_44e448:
    // 0x44e448: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x44e448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x44e44c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x44e44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x44e450: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x44e450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x44e454: 0x0  nop
    ctx->pc = 0x44e454u;
    // NOP
    // 0x44e458: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x44e458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x44e45c: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x44e45cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_44e460:
    // 0x44e460: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x44e460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x44e464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x44e464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x44e468: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x44E468u;
    SET_GPR_U32(ctx, 31, 0x44E470u);
    ctx->pc = 0x44E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E468u;
    // 0x44e46c: 0x4600a542  mul.s       $f21, $f20, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x44E468u, 0x44E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E470u;
label_44e470:
    // 0x44e470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44e470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e474: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x44E474u;
    SET_GPR_U32(ctx, 31, 0x44E47Cu);
    ctx->pc = 0x44E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E474u;
    // 0x44e478: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x44E474u, 0x44E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E47Cu;
label_44e47c:
    // 0x44e47c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x44e47cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x44e480: 0x0  nop
    ctx->pc = 0x44e480u;
    // NOP
    // 0x44e484: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x44e484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x44e488: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x44E488u;
    {
        const bool branch_taken_0x44e488 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x44E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E488u;
        // 0x44e48c: 0x46140042  mul.s       $f1, $f0, $f20 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e488) {
            ctx->pc = 0x44E4A4u;
            goto label_44e4a4;
        }
    }
    ctx->pc = 0x44E490u;
    // 0x44e490: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x44e490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x44e494: 0x0  nop
    ctx->pc = 0x44e494u;
    // NOP
    // 0x44e498: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x44e498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x44e49c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x44E49Cu;
    {
        const bool branch_taken_0x44e49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E49Cu;
        // 0x44e4a0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e49c) {
            ctx->pc = 0x44E4C4u;
            goto label_44e4c4;
        }
    }
    ctx->pc = 0x44E4A4u;
label_44e4a4:
    // 0x44e4a4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x44e4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x44e4a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x44e4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x44e4ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x44e4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x44e4b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x44e4b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x44e4b4: 0x0  nop
    ctx->pc = 0x44e4b4u;
    // NOP
    // 0x44e4b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x44e4b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x44e4bc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x44e4bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x44e4c0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x44e4c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_44e4c4:
    // 0x44e4c4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x44e4c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x44e4c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x44e4c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x44e4cc: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x44e4ccu;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[21];
    // 0x44e4d0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x44e4d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x44e4d4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x44e4d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x44e4d8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x44e4d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x44e4dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x44e4dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x44e4e0: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x44e4e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x44e4e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E4E4u;
    {
        const bool branch_taken_0x44e4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E4E4u;
        // 0x44e4e8: 0x2c830063  sltiu       $v1, $a0, 0x63 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e4e4) {
            ctx->pc = 0x44E4F4u;
            goto label_44e4f4;
        }
    }
    ctx->pc = 0x44E4ECu;
    // 0x44e4ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x44E4ECu;
    {
        const bool branch_taken_0x44e4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E4ECu;
        // 0x44e4f0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e4ec) {
            ctx->pc = 0x44E4FCu;
            goto label_44e4fc;
        }
    }
    ctx->pc = 0x44E4F4u;
label_44e4f4:
    // 0x44e4f4: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x44e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x44e4f8: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x44e4f8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_44e4fc:
    // 0x44e4fc: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x44e4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x44e500: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44e500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44e504: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44e504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44e508: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44e508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44e50c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44e50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44e510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e514: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x44e514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x44e518: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x44e518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x44e51c: 0x3e00008  jr          $ra
    ctx->pc = 0x44E51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E51Cu;
        // 0x44e520: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E524u;
    // 0x44e524: 0x0  nop
    ctx->pc = 0x44e524u;
    // NOP
    // 0x44e528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e52c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e530: 0xc114280  jal         func_450A00
    ctx->pc = 0x44E530u;
    SET_GPR_U32(ctx, 31, 0x44E538u);
    ctx->pc = 0x450A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450A00u, 0x44E530u, 0x44E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E538u;
label_44e538:
    // 0x44e538: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x44E538u;
    {
        const bool branch_taken_0x44e538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E538u;
        // 0x44e53c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e538) {
            ctx->pc = 0x44E554u;
            goto label_44e554;
        }
    }
    ctx->pc = 0x44E540u;
    // 0x44e540: 0xc114282  jal         func_450A08
    ctx->pc = 0x44E540u;
    SET_GPR_U32(ctx, 31, 0x44E548u);
    ctx->pc = 0x450A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450A08u, 0x44E540u, 0x44E548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E548u;
label_44e548:
    // 0x44e548: 0xc114436  jal         func_4510D8
    ctx->pc = 0x44E548u;
    SET_GPR_U32(ctx, 31, 0x44E550u);
    ctx->pc = 0x4510D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4510D8u, 0x44E548u, 0x44E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E550u;
label_44e550:
    // 0x44e550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44e554:
    // 0x44e554: 0x3e00008  jr          $ra
    ctx->pc = 0x44E554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E554u;
        // 0x44e558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E55Cu;
    // 0x44e55c: 0x0  nop
    ctx->pc = 0x44e55cu;
    // NOP
    // 0x44e560: 0x3e00008  jr          $ra
    ctx->pc = 0x44E560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E568u;
}
