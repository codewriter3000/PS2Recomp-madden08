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

// Function: sub_00783880
// Address: 0x783880 - 0x783998
void sub_00783880_0x783880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783880_0x783880");
#endif

    switch (ctx->pc) {
        case 0x7838c8u: goto label_7838c8;
        case 0x783938u: goto label_783938;
        case 0x783964u: goto label_783964;
        default: break;
    }

    ctx->pc = 0x783880u;

    // 0x783880: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x783880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x783884: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x783884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x783888: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783888u;
    {
        const bool branch_taken_0x783888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x783888) {
            ctx->pc = 0x7838A0u;
            goto label_7838a0;
        }
    }
    ctx->pc = 0x783890u;
    // 0x783890: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x783890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x783894: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x783894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x783898: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783898u;
    {
        const bool branch_taken_0x783898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783898u;
        // 0x78389c: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783898) {
            ctx->pc = 0x7838A8u;
            goto label_7838a8;
        }
    }
    ctx->pc = 0x7838A0u;
label_7838a0:
    // 0x7838a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7838A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7838A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7838A0u;
        // 0x7838a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7838A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7838A8u;
label_7838a8:
    // 0x7838a8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7838A8u;
    {
        const bool branch_taken_0x7838a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7838ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7838A8u;
        // 0x7838ac: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7838a8) {
            ctx->pc = 0x7838D8u;
            goto label_7838d8;
        }
    }
    ctx->pc = 0x7838B0u;
    // 0x7838b0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7838B0u;
    {
        const bool branch_taken_0x7838b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7838b0) {
            ctx->pc = 0x7838B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7838B0u;
            // 0x7838b4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7838C8u;
            goto label_7838c8;
        }
    }
    ctx->pc = 0x7838B8u;
    // 0x7838b8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7838b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7838bc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7838bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7838c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7838C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7838C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7838C0u;
        // 0x7838c4: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7838C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7838C8u;
label_7838c8:
    // 0x7838c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7838c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7838cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7838ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7838d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7838D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7838D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7838D0u;
        // 0x7838d4: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7838D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7838D8u;
label_7838d8:
    // 0x7838d8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7838D8u;
    {
        const bool branch_taken_0x7838d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7838d8) {
            ctx->pc = 0x7838DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7838D8u;
            // 0x7838dc: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7838F4u;
            goto label_7838f4;
        }
    }
    ctx->pc = 0x7838E0u;
    // 0x7838e0: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x7838e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7838e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7838e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7838e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7838e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7838ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7838ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7838F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7838ECu;
        // 0x7838f0: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7838ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7838F4u;
label_7838f4:
    // 0x7838f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7838F4u;
    {
        const bool branch_taken_0x7838f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7838F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7838F4u;
        // 0x7838f8: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7838f4) {
            ctx->pc = 0x78391Cu;
            goto label_78391c;
        }
    }
    ctx->pc = 0x7838FCu;
    // 0x7838fc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7838FCu;
    {
        const bool branch_taken_0x7838fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7838fc) {
            ctx->pc = 0x783900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7838FCu;
            // 0x783900: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78390Cu;
            goto label_78390c;
        }
    }
    ctx->pc = 0x783904u;
    // 0x783904: 0x3e00008  jr          $ra
    ctx->pc = 0x783904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783904u;
        // 0x783908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78390Cu;
label_78390c:
    // 0x78390c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x78390cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x783910: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783914: 0x3e00008  jr          $ra
    ctx->pc = 0x783914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783914u;
        // 0x783918: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78391Cu;
label_78391c:
    // 0x78391c: 0x5040ffea  beql        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x78391Cu;
    {
        const bool branch_taken_0x78391c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78391c) {
            ctx->pc = 0x783920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78391Cu;
            // 0x783920: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7838C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7838c8;
        }
    }
    ctx->pc = 0x783924u;
    // 0x783924: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x783924u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x783928: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x783928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x78392c: 0x50e20005  beql        $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78392Cu;
    {
        const bool branch_taken_0x78392c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x78392c) {
            ctx->pc = 0x783930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78392Cu;
            // 0x783930: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783944u;
            goto label_783944;
        }
    }
    ctx->pc = 0x783934u;
    // 0x783934: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x783934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_783938:
    // 0x783938: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78393c: 0x3e00008  jr          $ra
    ctx->pc = 0x78393Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78393Cu;
        // 0x783940: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78393Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783944u;
label_783944:
    // 0x783944: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x783944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x783948: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x783948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x78394c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78394Cu;
    {
        const bool branch_taken_0x78394c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78394c) {
            ctx->pc = 0x783950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78394Cu;
            // 0x783950: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783938;
        }
    }
    ctx->pc = 0x783954u;
    // 0x783954: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x783954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x783958: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x783958u;
    {
        const bool branch_taken_0x783958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x783958) {
            ctx->pc = 0x78395Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783958u;
            // 0x78395c: 0xdc830010  ld          $v1, 0x10($a0) (Delay Slot)
            SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783970u;
            goto label_783970;
        }
    }
    ctx->pc = 0x783960u;
    // 0x783960: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x783960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_783964:
    // 0x783964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x783964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x783968: 0x3e00008  jr          $ra
    ctx->pc = 0x783968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783968u;
        // 0x78396c: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783970u;
label_783970:
    // 0x783970: 0xdca40010  ld          $a0, 0x10($a1)
    ctx->pc = 0x783970u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x783974: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x783974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x783978: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x783978u;
    {
        const bool branch_taken_0x783978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x783978) {
            ctx->pc = 0x78397Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783978u;
            // 0x78397c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783938;
        }
    }
    ctx->pc = 0x783980u;
    // 0x783980: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x783980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x783984: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x783984u;
    {
        const bool branch_taken_0x783984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783984u;
        // 0x783988: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783984) {
            ctx->pc = 0x783964u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783964;
        }
    }
    ctx->pc = 0x78398Cu;
    // 0x78398c: 0x3e00008  jr          $ra
    ctx->pc = 0x78398Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78398Cu;
        // 0x783990: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78398Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783994u;
    // 0x783994: 0x0  nop
    ctx->pc = 0x783994u;
    // NOP
}
