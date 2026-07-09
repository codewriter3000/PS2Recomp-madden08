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

// Function: sub_00675BC8
// Address: 0x675bc8 - 0x675d08
void sub_00675BC8_0x675bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675BC8_0x675bc8");
#endif

    switch (ctx->pc) {
        case 0x675bdcu: goto label_675bdc;
        case 0x675bf0u: goto label_675bf0;
        case 0x675c04u: goto label_675c04;
        case 0x675c1cu: goto label_675c1c;
        case 0x675c40u: goto label_675c40;
        case 0x675c54u: goto label_675c54;
        case 0x675c94u: goto label_675c94;
        case 0x675cb4u: goto label_675cb4;
        case 0x675ce0u: goto label_675ce0;
        case 0x675cf0u: goto label_675cf0;
        default: break;
    }

    ctx->pc = 0x675bc8u;

label_675bc8:
    // 0x675bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675bcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675bd4: 0xc18d326  jal         func_634C98
    ctx->pc = 0x675BD4u;
    SET_GPR_U32(ctx, 31, 0x675BDCu);
    ctx->pc = 0x634C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634C98u, 0x675BD4u, 0x675BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675BDCu;
label_675bdc:
    // 0x675bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675be0: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x675BE0u;
    {
        const bool branch_taken_0x675be0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675BE0u;
        // 0x675be4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675be0) {
            ctx->pc = 0x675C58u;
            goto label_675c58;
        }
    }
    ctx->pc = 0x675BE8u;
    // 0x675be8: 0xc0785f6  jal         func_1E17D8
    ctx->pc = 0x675BE8u;
    SET_GPR_U32(ctx, 31, 0x675BF0u);
    ctx->pc = 0x1E17D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D8u, 0x675BE8u, 0x675BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675BF0u;
label_675bf0:
    // 0x675bf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675bf4: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x675BF4u;
    {
        const bool branch_taken_0x675bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675BF4u;
        // 0x675bf8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675bf4) {
            ctx->pc = 0x675C58u;
            goto label_675c58;
        }
    }
    ctx->pc = 0x675BFCu;
    // 0x675bfc: 0xc085040  jal         func_214100
    ctx->pc = 0x675BFCu;
    SET_GPR_U32(ctx, 31, 0x675C04u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x675BFCu, 0x675C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675C04u;
label_675c04:
    // 0x675c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c08: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x675C08u;
    {
        const bool branch_taken_0x675c08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C08u;
        // 0x675c0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675c08) {
            ctx->pc = 0x675C58u;
            goto label_675c58;
        }
    }
    ctx->pc = 0x675C10u;
    // 0x675c10: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675c14: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675C14u;
    SET_GPR_U32(ctx, 31, 0x675C1Cu);
    ctx->pc = 0x675C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675C14u;
    // 0x675c18: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675C14u, 0x675C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675C1Cu;
label_675c1c:
    // 0x675c1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c20: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675C20u;
    {
        const bool branch_taken_0x675c20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C20u;
        // 0x675c24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675c20) {
            ctx->pc = 0x675C58u;
            goto label_675c58;
        }
    }
    ctx->pc = 0x675C28u;
    // 0x675c28: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675c2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c30: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x675c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x675c34: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x675c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x675c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675C38u;
    SET_GPR_U32(ctx, 31, 0x675C40u);
    ctx->pc = 0x675C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675C38u;
    // 0x675c3c: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675C38u, 0x675C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675C40u;
label_675c40:
    // 0x675c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c44: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675C44u;
    {
        const bool branch_taken_0x675c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C44u;
        // 0x675c48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675c44) {
            ctx->pc = 0x675C58u;
            goto label_675c58;
        }
    }
    ctx->pc = 0x675C4Cu;
    // 0x675c4c: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x675C4Cu;
    SET_GPR_U32(ctx, 31, 0x675C54u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x675C4Cu, 0x675C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675C54u;
label_675c54:
    // 0x675c54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x675c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675c58:
    // 0x675c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675c5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x675c60: 0x3e00008  jr          $ra
    ctx->pc = 0x675C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C60u;
        // 0x675c64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675C68u;
    // 0x675c68: 0x3e00008  jr          $ra
    ctx->pc = 0x675C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C68u;
        // 0x675c6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675C70u;
    // 0x675c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675c74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x675c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x675c78: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x675C78u;
    {
        const bool branch_taken_0x675c78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x675C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C78u;
        // 0x675c7c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675c78) {
            ctx->pc = 0x675C98u;
            goto label_675c98;
        }
    }
    ctx->pc = 0x675C80u;
    // 0x675c80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675c84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x675c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675c8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675C8Cu;
    SET_GPR_U32(ctx, 31, 0x675C94u);
    ctx->pc = 0x675C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675C8Cu;
    // 0x675c90: 0x24a56e50  addiu       $a1, $a1, 0x6E50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675C8Cu, 0x675C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675C94u;
label_675c94:
    // 0x675c94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x675c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_675c98:
    // 0x675c98: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x675c98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675c9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x675C9Cu;
    {
        const bool branch_taken_0x675c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675C9Cu;
        // 0x675ca0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675c9c) {
            ctx->pc = 0x675CBCu;
            goto label_675cbc;
        }
    }
    ctx->pc = 0x675CA4u;
    // 0x675ca4: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x675CA4u;
    {
        const bool branch_taken_0x675ca4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x675CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CA4u;
        // 0x675ca8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ca4) {
            ctx->pc = 0x675CC0u;
            goto label_675cc0;
        }
    }
    ctx->pc = 0x675CACu;
    // 0x675cac: 0xc084e26  jal         func_213898
    ctx->pc = 0x675CACu;
    SET_GPR_U32(ctx, 31, 0x675CB4u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x675CACu, 0x675CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675CB4u;
label_675cb4:
    // 0x675cb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x675cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675cb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x675cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_675cbc:
    // 0x675cbc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x675cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_675cc0:
    // 0x675cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x675CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CC0u;
        // 0x675cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675CC8u;
    // 0x675cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x675CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CC8u;
        // 0x675ccc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675CD0u;
    // 0x675cd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675cd8: 0xc19d6f2  jal         func_675BC8
    ctx->pc = 0x675CD8u;
    SET_GPR_U32(ctx, 31, 0x675CE0u);
    ctx->pc = 0x675BC8u;
    goto label_675bc8;
    ctx->pc = 0x675CE0u;
label_675ce0:
    // 0x675ce0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675CE0u;
    {
        const bool branch_taken_0x675ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CE0u;
        // 0x675ce4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ce0) {
            ctx->pc = 0x675CF4u;
            goto label_675cf4;
        }
    }
    ctx->pc = 0x675CE8u;
    // 0x675ce8: 0xc19d784  jal         func_675E10
    ctx->pc = 0x675CE8u;
    SET_GPR_U32(ctx, 31, 0x675CF0u);
    ctx->pc = 0x675E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675E10u, 0x675CE8u, 0x675CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675CF0u;
label_675cf0:
    // 0x675cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675cf4:
    // 0x675cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x675CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CF4u;
        // 0x675cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675CFCu;
    // 0x675cfc: 0x0  nop
    ctx->pc = 0x675cfcu;
    // NOP
    // 0x675d00: 0x3e00008  jr          $ra
    ctx->pc = 0x675D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675D00u;
        // 0x675d04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675D08u;
}
