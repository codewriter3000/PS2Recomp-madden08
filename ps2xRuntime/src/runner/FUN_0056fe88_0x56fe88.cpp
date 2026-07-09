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

// Function: FUN_0056fe88
// Address: 0x56fe88 - 0x5701e0
void FUN_0056fe88_0x56fe88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056fe88_0x56fe88");
#endif

    switch (ctx->pc) {
        case 0x56feacu: goto label_56feac;
        case 0x56ff04u: goto label_56ff04;
        case 0x56ff50u: goto label_56ff50;
        case 0x56ff58u: goto label_56ff58;
        case 0x56ff7cu: goto label_56ff7c;
        case 0x56ff8cu: goto label_56ff8c;
        case 0x56ff94u: goto label_56ff94;
        case 0x56ff9cu: goto label_56ff9c;
        case 0x56ffacu: goto label_56ffac;
        case 0x56ffbcu: goto label_56ffbc;
        case 0x56ffccu: goto label_56ffcc;
        case 0x570008u: goto label_570008;
        case 0x570034u: goto label_570034;
        case 0x57005cu: goto label_57005c;
        case 0x570070u: goto label_570070;
        case 0x5700ccu: goto label_5700cc;
        case 0x570118u: goto label_570118;
        case 0x570128u: goto label_570128;
        case 0x570130u: goto label_570130;
        case 0x570138u: goto label_570138;
        case 0x570140u: goto label_570140;
        case 0x57014cu: goto label_57014c;
        case 0x570198u: goto label_570198;
        default: break;
    }

    ctx->pc = 0x56fe88u;

    // 0x56fe88: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x56fe88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x56fe8c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x56fe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x56fe90: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x56fe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x56fe94: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x56fe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x56fe98: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x56fe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x56fe9c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x56fe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x56fea0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x56fea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x56fea4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56FEA4u;
    SET_GPR_U32(ctx, 31, 0x56FEACu);
    ctx->pc = 0x56FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FEA4u;
    // 0x56fea8: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56FEA4u, 0x56FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FEACu;
label_56feac:
    // 0x56feac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x56feacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56feb0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x56feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x56feb4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x56feb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x56feb8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x56FEB8u;
    {
        const bool branch_taken_0x56feb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FEB8u;
        // 0x56febc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56feb8) {
            ctx->pc = 0x56FEFCu;
            goto label_56fefc;
        }
    }
    ctx->pc = 0x56FEC0u;
    // 0x56fec0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x56fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x56fec4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56FEC4u;
    {
        const bool branch_taken_0x56fec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FEC4u;
        // 0x56fec8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fec4) {
            ctx->pc = 0x56FEFCu;
            goto label_56fefc;
        }
    }
    ctx->pc = 0x56FECCu;
    // 0x56fecc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56FECCu;
    {
        const bool branch_taken_0x56fecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FECCu;
        // 0x56fed0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fecc) {
            ctx->pc = 0x56FEFCu;
            goto label_56fefc;
        }
    }
    ctx->pc = 0x56FED4u;
    // 0x56fed4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56FED4u;
    {
        const bool branch_taken_0x56fed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FED4u;
        // 0x56fed8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fed4) {
            ctx->pc = 0x56FEFCu;
            goto label_56fefc;
        }
    }
    ctx->pc = 0x56FEDCu;
    // 0x56fedc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56FEDCu;
    {
        const bool branch_taken_0x56fedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FEDCu;
        // 0x56fee0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fedc) {
            ctx->pc = 0x56FEFCu;
            goto label_56fefc;
        }
    }
    ctx->pc = 0x56FEE4u;
    // 0x56fee4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56FEE4u;
    {
        const bool branch_taken_0x56fee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x56fee4) {
            ctx->pc = 0x56FEFCu;
            goto label_56fefc;
        }
    }
    ctx->pc = 0x56FEECu;
    // 0x56feec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56FEECu;
    {
        const bool branch_taken_0x56feec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FEECu;
        // 0x56fef0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56feec) {
            ctx->pc = 0x56FEFCu;
            goto label_56fefc;
        }
    }
    ctx->pc = 0x56FEF4u;
    // 0x56fef4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56FEF4u;
    {
        const bool branch_taken_0x56fef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x56fef4) {
            ctx->pc = 0x56FF08u;
            goto label_56ff08;
        }
    }
    ctx->pc = 0x56FEFCu;
label_56fefc:
    // 0x56fefc: 0xc16564a  jal         func_595928
    ctx->pc = 0x56FEFCu;
    SET_GPR_U32(ctx, 31, 0x56FF04u);
    ctx->pc = 0x595928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595928u, 0x56FEFCu, 0x56FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FF04u;
label_56ff04:
    // 0x56ff04: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x56ff04u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56ff08:
    // 0x56ff08: 0x108000ac  beqz        $a0, . + 4 + (0xAC << 2)
    ctx->pc = 0x56FF08u;
    {
        const bool branch_taken_0x56ff08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FF08u;
        // 0x56ff0c: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ff08) {
            ctx->pc = 0x5701BCu;
            goto label_5701bc;
        }
    }
    ctx->pc = 0x56FF10u;
    // 0x56ff10: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x56ff10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56ff14: 0x8c430208  lw          $v1, 0x208($v0)
    ctx->pc = 0x56ff14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 520)));
    // 0x56ff18: 0x10710022  beq         $v1, $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x56FF18u;
    {
        const bool branch_taken_0x56ff18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FF18u;
        // 0x56ff1c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ff18) {
            ctx->pc = 0x56FFA4u;
            goto label_56ffa4;
        }
    }
    ctx->pc = 0x56FF20u;
    // 0x56ff20: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56FF20u;
    {
        const bool branch_taken_0x56ff20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ff20) {
            ctx->pc = 0x56FF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56FF20u;
            // 0x56ff24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56FF38u;
            goto label_56ff38;
        }
    }
    ctx->pc = 0x56FF28u;
    // 0x56ff28: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x56FF28u;
    {
        const bool branch_taken_0x56ff28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FF28u;
        // 0x56ff2c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ff28) {
            ctx->pc = 0x56FF48u;
            goto label_56ff48;
        }
    }
    ctx->pc = 0x56FF30u;
    // 0x56ff30: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x56FF30u;
    {
        const bool branch_taken_0x56ff30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FF30u;
        // 0x56ff34: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ff30) {
            ctx->pc = 0x5701C4u;
            goto label_5701c4;
        }
    }
    ctx->pc = 0x56FF38u;
label_56ff38:
    // 0x56ff38: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x56FF38u;
    {
        const bool branch_taken_0x56ff38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FF38u;
        // 0x56ff3c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ff38) {
            ctx->pc = 0x56FFDCu;
            goto label_56ffdc;
        }
    }
    ctx->pc = 0x56FF40u;
    // 0x56ff40: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x56FF40u;
    {
        const bool branch_taken_0x56ff40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FF40u;
        // 0x56ff44: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ff40) {
            ctx->pc = 0x5701C4u;
            goto label_5701c4;
        }
    }
    ctx->pc = 0x56FF48u;
label_56ff48:
    // 0x56ff48: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x56FF48u;
    SET_GPR_U32(ctx, 31, 0x56FF50u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x56FF48u, 0x56FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FF50u;
label_56ff50:
    // 0x56ff50: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x56FF50u;
    SET_GPR_U32(ctx, 31, 0x56FF58u);
    ctx->pc = 0x56FF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FF50u;
    // 0x56ff54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x56FF50u, 0x56FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FF58u;
label_56ff58:
    // 0x56ff58: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x56ff58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x56ff5c: 0x54430098  bnel        $v0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x56FF5Cu;
    {
        const bool branch_taken_0x56ff5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x56ff5c) {
            ctx->pc = 0x56FF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56FF5Cu;
            // 0x56ff60: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5701C0u;
            goto label_5701c0;
        }
    }
    ctx->pc = 0x56FF64u;
    // 0x56ff64: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x56ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x56ff68: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x56ff68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x56ff6c: 0x50400094  beql        $v0, $zero, . + 4 + (0x94 << 2)
    ctx->pc = 0x56FF6Cu;
    {
        const bool branch_taken_0x56ff6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ff6c) {
            ctx->pc = 0x56FF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56FF6Cu;
            // 0x56ff70: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5701C0u;
            goto label_5701c0;
        }
    }
    ctx->pc = 0x56FF74u;
    // 0x56ff74: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56FF74u;
    SET_GPR_U32(ctx, 31, 0x56FF7Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56FF74u, 0x56FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FF7Cu;
label_56ff7c:
    // 0x56ff7c: 0x14400090  bnez        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x56FF7Cu;
    {
        const bool branch_taken_0x56ff7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FF7Cu;
        // 0x56ff80: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ff7c) {
            ctx->pc = 0x5701C0u;
            goto label_5701c0;
        }
    }
    ctx->pc = 0x56FF84u;
    // 0x56ff84: 0xc1655aa  jal         func_5956A8
    ctx->pc = 0x56FF84u;
    SET_GPR_U32(ctx, 31, 0x56FF8Cu);
    ctx->pc = 0x56FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FF84u;
    // 0x56ff88: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5956A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5956A8u, 0x56FF84u, 0x56FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FF8Cu;
label_56ff8c:
    // 0x56ff8c: 0xc1655aa  jal         func_5956A8
    ctx->pc = 0x56FF8Cu;
    SET_GPR_U32(ctx, 31, 0x56FF94u);
    ctx->pc = 0x56FF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FF8Cu;
    // 0x56ff90: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5956A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5956A8u, 0x56FF8Cu, 0x56FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FF94u;
label_56ff94:
    // 0x56ff94: 0xc1655aa  jal         func_5956A8
    ctx->pc = 0x56FF94u;
    SET_GPR_U32(ctx, 31, 0x56FF9Cu);
    ctx->pc = 0x56FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FF94u;
    // 0x56ff98: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5956A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5956A8u, 0x56FF94u, 0x56FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FF9Cu;
label_56ff9c:
    // 0x56ff9c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56ff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ffa0: 0xac510208  sw          $s1, 0x208($v0)
    ctx->pc = 0x56ffa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 520), GPR_U32(ctx, 17));
label_56ffa4:
    // 0x56ffa4: 0xc1655c6  jal         func_595718
    ctx->pc = 0x56FFA4u;
    SET_GPR_U32(ctx, 31, 0x56FFACu);
    ctx->pc = 0x56FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FFA4u;
    // 0x56ffa8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595718u, 0x56FFA4u, 0x56FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FFACu;
label_56ffac:
    // 0x56ffac: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x56FFACu;
    {
        const bool branch_taken_0x56ffac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FFACu;
        // 0x56ffb0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ffac) {
            ctx->pc = 0x5701C0u;
            goto label_5701c0;
        }
    }
    ctx->pc = 0x56FFB4u;
    // 0x56ffb4: 0xc1655c6  jal         func_595718
    ctx->pc = 0x56FFB4u;
    SET_GPR_U32(ctx, 31, 0x56FFBCu);
    ctx->pc = 0x56FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FFB4u;
    // 0x56ffb8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595718u, 0x56FFB4u, 0x56FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FFBCu;
label_56ffbc:
    // 0x56ffbc: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x56FFBCu;
    {
        const bool branch_taken_0x56ffbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FFBCu;
        // 0x56ffc0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ffbc) {
            ctx->pc = 0x5701C0u;
            goto label_5701c0;
        }
    }
    ctx->pc = 0x56FFC4u;
    // 0x56ffc4: 0xc1655c6  jal         func_595718
    ctx->pc = 0x56FFC4u;
    SET_GPR_U32(ctx, 31, 0x56FFCCu);
    ctx->pc = 0x56FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FFC4u;
    // 0x56ffc8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595718u, 0x56FFC4u, 0x56FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FFCCu;
label_56ffcc:
    // 0x56ffcc: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x56FFCCu;
    {
        const bool branch_taken_0x56ffcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FFCCu;
        // 0x56ffd0: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ffcc) {
            ctx->pc = 0x5701BCu;
            goto label_5701bc;
        }
    }
    ctx->pc = 0x56FFD4u;
    // 0x56ffd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56ffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56ffd8: 0xac620208  sw          $v0, 0x208($v1)
    ctx->pc = 0x56ffd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 520), GPR_U32(ctx, 2));
label_56ffdc:
    // 0x56ffdc: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x56ffdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ffe0: 0x8c830248  lw          $v1, 0x248($a0)
    ctx->pc = 0x56ffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 584)));
    // 0x56ffe4: 0x2c6201e0  sltiu       $v0, $v1, 0x1E0
    ctx->pc = 0x56ffe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)480) ? 1 : 0);
    // 0x56ffe8: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x56FFE8u;
    {
        const bool branch_taken_0x56ffe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FFE8u;
        // 0x56ffec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ffe8) {
            ctx->pc = 0x5701BCu;
            goto label_5701bc;
        }
    }
    ctx->pc = 0x56FFF0u;
    // 0x56fff0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x56fff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x56fff4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x56fff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fff8: 0xac820248  sw          $v0, 0x248($a0)
    ctx->pc = 0x56fff8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 584), GPR_U32(ctx, 2));
    // 0x56fffc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x56fffcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x570000: 0x2411020c  addiu       $s1, $zero, 0x20C
    ctx->pc = 0x570000u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 524));
    // 0x570004: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x570004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_570008:
    // 0x570008: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x570008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57000c: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x57000cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x570010: 0x8c42020c  lw          $v0, 0x20C($v0)
    ctx->pc = 0x570010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 524)));
    // 0x570014: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x570014u;
    {
        const bool branch_taken_0x570014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x570014) {
            ctx->pc = 0x570048u;
            goto label_570048;
        }
    }
    ctx->pc = 0x57001Cu;
    // 0x57001c: 0x904202b4  lbu         $v0, 0x2B4($v0)
    ctx->pc = 0x57001cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 692)));
    // 0x570020: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x570020u;
    {
        const bool branch_taken_0x570020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570020u;
        // 0x570024: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570020) {
            ctx->pc = 0x570038u;
            goto label_570038;
        }
    }
    ctx->pc = 0x570028u;
    // 0x570028: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x570028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x57002c: 0xc1654aa  jal         func_5952A8
    ctx->pc = 0x57002Cu;
    SET_GPR_U32(ctx, 31, 0x570034u);
    ctx->pc = 0x570030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57002Cu;
    // 0x570030: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5952A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5952A8u, 0x57002Cu, 0x570034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570034u;
label_570034:
    // 0x570034: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_570038:
    // 0x570038: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x570038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57003c: 0x8c43020c  lw          $v1, 0x20C($v0)
    ctx->pc = 0x57003cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 524)));
    // 0x570040: 0x5460005a  bnel        $v1, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x570040u;
    {
        const bool branch_taken_0x570040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x570040) {
            ctx->pc = 0x570044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x570040u;
            // 0x570044: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5701ACu;
            goto label_5701ac;
        }
    }
    ctx->pc = 0x570048u;
label_570048:
    // 0x570048: 0x56600058  bnel        $s3, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x570048u;
    {
        const bool branch_taken_0x570048 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x570048) {
            ctx->pc = 0x57004Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x570048u;
            // 0x57004c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5701ACu;
            goto label_5701ac;
        }
    }
    ctx->pc = 0x570050u;
    // 0x570050: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x570050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x570054: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x570054u;
    SET_GPR_U32(ctx, 31, 0x57005Cu);
    ctx->pc = 0x570058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570054u;
    // 0x570058: 0x2405015e  addiu       $a1, $zero, 0x15E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x570054u, 0x57005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57005Cu;
label_57005c:
    // 0x57005c: 0x54400053  bnel        $v0, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x57005Cu;
    {
        const bool branch_taken_0x57005c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57005c) {
            ctx->pc = 0x570060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57005Cu;
            // 0x570060: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5701ACu;
            goto label_5701ac;
        }
    }
    ctx->pc = 0x570064u;
    // 0x570064: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x570064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x570068: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x570068u;
    SET_GPR_U32(ctx, 31, 0x570070u);
    ctx->pc = 0x57006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570068u;
    // 0x57006c: 0x240500aa  addiu       $a1, $zero, 0xAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x570068u, 0x570070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570070u;
label_570070:
    // 0x570070: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x570070u;
    {
        const bool branch_taken_0x570070 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x570074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570070u;
        // 0x570074: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570070) {
            ctx->pc = 0x57008Cu;
            goto label_57008c;
        }
    }
    ctx->pc = 0x570078u;
    // 0x570078: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x570078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x57007c: 0x0  nop
    ctx->pc = 0x57007cu;
    // NOP
    // 0x570080: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x570080u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x570084: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x570084u;
    {
        const bool branch_taken_0x570084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x570084) {
            ctx->pc = 0x5700A4u;
            goto label_5700a4;
        }
    }
    ctx->pc = 0x57008Cu;
label_57008c:
    // 0x57008c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x57008cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x570090: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x570090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x570094: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x570094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x570098: 0x0  nop
    ctx->pc = 0x570098u;
    // NOP
    // 0x57009c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x57009cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5700a0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5700a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_5700a4:
    // 0x5700a4: 0x3c01c2aa  lui         $at, 0xC2AA
    ctx->pc = 0x5700a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49834 << 16));
    // 0x5700a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5700a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5700ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5700acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5700b0: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x5700b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x5700b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5700b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5700b8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x5700b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5700bc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5700bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5700c0: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x5700c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x5700c4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5700C4u;
    SET_GPR_U32(ctx, 31, 0x5700CCu);
    ctx->pc = 0x5700C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5700C4u;
    // 0x5700c8: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5700C4u, 0x5700CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5700CCu;
label_5700cc:
    // 0x5700cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5700CCu;
    {
        const bool branch_taken_0x5700cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5700D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5700CCu;
        // 0x5700d0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5700cc) {
            ctx->pc = 0x5700E8u;
            goto label_5700e8;
        }
    }
    ctx->pc = 0x5700D4u;
    // 0x5700d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5700d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5700d8: 0x0  nop
    ctx->pc = 0x5700d8u;
    // NOP
    // 0x5700dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5700dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5700e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5700E0u;
    {
        const bool branch_taken_0x5700e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5700e0) {
            ctx->pc = 0x570100u;
            goto label_570100;
        }
    }
    ctx->pc = 0x5700E8u;
label_5700e8:
    // 0x5700e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5700e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5700ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5700ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5700f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5700f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5700f4: 0x0  nop
    ctx->pc = 0x5700f4u;
    // NOP
    // 0x5700f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5700f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5700fc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5700fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_570100:
    // 0x570100: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x570100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x570104: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x570104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x570108: 0xc7b40064  lwc1        $f20, 0x64($sp)
    ctx->pc = 0x570108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x57010c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x57010cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x570110: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x570110u;
    SET_GPR_U32(ctx, 31, 0x570118u);
    ctx->pc = 0x570114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570110u;
    // 0x570114: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x570110u, 0x570118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570118u;
label_570118:
    // 0x570118: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x570118u;
    {
        const bool branch_taken_0x570118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x570118) {
            ctx->pc = 0x57011Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x570118u;
            // 0x57011c: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x570120u;
            goto label_570120;
        }
    }
    ctx->pc = 0x570120u;
label_570120:
    // 0x570120: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x570120u;
    SET_GPR_U32(ctx, 31, 0x570128u);
    ctx->pc = 0x570124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570120u;
    // 0x570124: 0xe7b40064  swc1        $f20, 0x64($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x570120u, 0x570128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570128u;
label_570128:
    // 0x570128: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x570128u;
    SET_GPR_U32(ctx, 31, 0x570130u);
    ctx->pc = 0x57012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570128u;
    // 0x57012c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x570128u, 0x570130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570130u;
label_570130:
    // 0x570130: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x570130u;
    SET_GPR_U32(ctx, 31, 0x570138u);
    ctx->pc = 0x570134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570130u;
    // 0x570134: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x570130u, 0x570138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570138u;
label_570138:
    // 0x570138: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x570138u;
    SET_GPR_U32(ctx, 31, 0x570140u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x570138u, 0x570140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570140u;
label_570140:
    // 0x570140: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x570140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x570144: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x570144u;
    SET_GPR_U32(ctx, 31, 0x57014Cu);
    ctx->pc = 0x570148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570144u;
    // 0x570148: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x570144u, 0x57014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57014Cu;
label_57014c:
    // 0x57014c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x57014cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570150: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x570150u;
    {
        const bool branch_taken_0x570150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x570154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570150u;
        // 0x570154: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570150) {
            ctx->pc = 0x570178u;
            goto label_570178;
        }
    }
    ctx->pc = 0x570158u;
    // 0x570158: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x570158u;
    {
        const bool branch_taken_0x570158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570158u;
        // 0x57015c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570158) {
            ctx->pc = 0x570170u;
            goto label_570170;
        }
    }
    ctx->pc = 0x570160u;
    // 0x570160: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x570160u;
    {
        const bool branch_taken_0x570160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x570164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570160u;
        // 0x570164: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570160) {
            ctx->pc = 0x57017Cu;
            goto label_57017c;
        }
    }
    ctx->pc = 0x570168u;
    // 0x570168: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x570168u;
    {
        const bool branch_taken_0x570168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570168u;
        // 0x57016c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570168) {
            ctx->pc = 0x570184u;
            goto label_570184;
        }
    }
    ctx->pc = 0x570170u;
label_570170:
    // 0x570170: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x570170u;
    {
        const bool branch_taken_0x570170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x570174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570170u;
        // 0x570174: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570170) {
            ctx->pc = 0x57017Cu;
            goto label_57017c;
        }
    }
    ctx->pc = 0x570178u;
label_570178:
    // 0x570178: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x570178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_57017c:
    // 0x57017c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x57017cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x570180: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x570180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_570184:
    // 0x570184: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x570184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x570188: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x570188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x57018c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x57018cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x570190: 0xc16548c  jal         func_595230
    ctx->pc = 0x570190u;
    SET_GPR_U32(ctx, 31, 0x570198u);
    ctx->pc = 0x570194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570190u;
    // 0x570194: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595230u, 0x570190u, 0x570198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570198u;
label_570198:
    // 0x570198: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x570198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57019c: 0x282980b  movn        $s3, $s4, $v0
    ctx->pc = 0x57019cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 20));
    // 0x5701a0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5701a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5701a4: 0xac62020c  sw          $v0, 0x20C($v1)
    ctx->pc = 0x5701a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 524), GPR_U32(ctx, 2));
    // 0x5701a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5701a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5701ac:
    // 0x5701ac: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5701acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5701b0: 0x2e42000f  sltiu       $v0, $s2, 0xF
    ctx->pc = 0x5701b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x5701b4: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x5701B4u;
    {
        const bool branch_taken_0x5701b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5701B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5701B4u;
        // 0x5701b8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5701b4) {
            ctx->pc = 0x570008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_570008;
        }
    }
    ctx->pc = 0x5701BCu;
label_5701bc:
    // 0x5701bc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5701bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5701c0:
    // 0x5701c0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5701c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5701c4:
    // 0x5701c4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5701c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5701c8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5701c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5701cc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5701ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5701d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5701d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5701d4: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5701d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5701d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5701D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5701DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5701D8u;
        // 0x5701dc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5701D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5701E0u;
}
