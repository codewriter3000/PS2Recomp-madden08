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

// Function: sub_0062FA28
// Address: 0x62fa28 - 0x62fae0
void sub_0062FA28_0x62fa28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062FA28_0x62fa28");
#endif

    switch (ctx->pc) {
        case 0x62fa44u: goto label_62fa44;
        default: break;
    }

    ctx->pc = 0x62fa28u;

    // 0x62fa28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x62fa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x62fa2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x62fa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x62fa30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x62fa30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x62fa34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62fa34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fa38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62fa38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62fa3c: 0xc181888  jal         func_606220
    ctx->pc = 0x62FA3Cu;
    SET_GPR_U32(ctx, 31, 0x62FA44u);
    ctx->pc = 0x62FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FA3Cu;
    // 0x62fa40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62FA3Cu, 0x62FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FA44u;
label_62fa44:
    // 0x62fa44: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x62FA44u;
    {
        const bool branch_taken_0x62fa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62fa44) {
            ctx->pc = 0x62FA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62FA44u;
            // 0x62fa48: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62FAC4u;
            goto label_62fac4;
        }
    }
    ctx->pc = 0x62FA4Cu;
    // 0x62fa4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x62fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x62fa50: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x62fa50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x62fa54: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x62FA54u;
    {
        const bool branch_taken_0x62fa54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62fa54) {
            ctx->pc = 0x62FA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62FA54u;
            // 0x62fa58: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62FAC4u;
            goto label_62fac4;
        }
    }
    ctx->pc = 0x62FA5Cu;
    // 0x62fa5c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x62fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x62fa60: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x62fa60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62fa64: 0x28830012  slti        $v1, $a0, 0x12
    ctx->pc = 0x62fa64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x62fa68: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x62FA68u;
    {
        const bool branch_taken_0x62fa68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA68u;
        // 0x62fa6c: 0x28820010  slti        $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fa68) {
            ctx->pc = 0x62FA90u;
            goto label_62fa90;
        }
    }
    ctx->pc = 0x62FA70u;
    // 0x62fa70: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x62FA70u;
    {
        const bool branch_taken_0x62fa70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA70u;
        // 0x62fa74: 0x2882000c  slti        $v0, $a0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fa70) {
            ctx->pc = 0x62FAC0u;
            goto label_62fac0;
        }
    }
    ctx->pc = 0x62FA78u;
    // 0x62fa78: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x62FA78u;
    {
        const bool branch_taken_0x62fa78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA78u;
        // 0x62fa7c: 0x2882000a  slti        $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fa78) {
            ctx->pc = 0x62FAC4u;
            goto label_62fac4;
        }
    }
    ctx->pc = 0x62FA80u;
    // 0x62fa80: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x62FA80u;
    {
        const bool branch_taken_0x62fa80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA80u;
        // 0x62fa84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fa80) {
            ctx->pc = 0x62FAC8u;
            goto label_62fac8;
        }
    }
    ctx->pc = 0x62FA88u;
    // 0x62fa88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x62FA88u;
    {
        const bool branch_taken_0x62fa88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA88u;
        // 0x62fa8c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fa88) {
            ctx->pc = 0x62FAC4u;
            goto label_62fac4;
        }
    }
    ctx->pc = 0x62FA90u;
label_62fa90:
    // 0x62fa90: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x62fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x62fa94: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62FA94u;
    {
        const bool branch_taken_0x62fa94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x62FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA94u;
        // 0x62fa98: 0x28820049  slti        $v0, $a0, 0x49 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)73) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fa94) {
            ctx->pc = 0x62FAC0u;
            goto label_62fac0;
        }
    }
    ctx->pc = 0x62FA9Cu;
    // 0x62fa9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62FA9Cu;
    {
        const bool branch_taken_0x62fa9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FA9Cu;
        // 0x62faa0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fa9c) {
            ctx->pc = 0x62FAB4u;
            goto label_62fab4;
        }
    }
    ctx->pc = 0x62FAA4u;
    // 0x62faa4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62FAA4u;
    {
        const bool branch_taken_0x62faa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x62FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FAA4u;
        // 0x62faa8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62faa4) {
            ctx->pc = 0x62FAC0u;
            goto label_62fac0;
        }
    }
    ctx->pc = 0x62FAACu;
    // 0x62faac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x62FAACu;
    {
        const bool branch_taken_0x62faac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FAACu;
        // 0x62fab0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62faac) {
            ctx->pc = 0x62FACCu;
            goto label_62facc;
        }
    }
    ctx->pc = 0x62FAB4u;
label_62fab4:
    // 0x62fab4: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x62fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x62fab8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62FAB8u;
    {
        const bool branch_taken_0x62fab8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x62FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FAB8u;
        // 0x62fabc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fab8) {
            ctx->pc = 0x62FAC8u;
            goto label_62fac8;
        }
    }
    ctx->pc = 0x62FAC0u;
label_62fac0:
    // 0x62fac0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x62fac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_62fac4:
    // 0x62fac4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x62fac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_62fac8:
    // 0x62fac8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x62fac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_62facc:
    // 0x62facc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x62faccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62fad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62fad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62fad4: 0x3e00008  jr          $ra
    ctx->pc = 0x62FAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FAD4u;
        // 0x62fad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62FAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62FADCu;
    // 0x62fadc: 0x0  nop
    ctx->pc = 0x62fadcu;
    // NOP
}
