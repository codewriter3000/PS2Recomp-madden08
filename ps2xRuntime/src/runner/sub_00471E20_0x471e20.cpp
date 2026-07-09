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

// Function: sub_00471E20
// Address: 0x471e20 - 0x471fd0
void sub_00471E20_0x471e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471E20_0x471e20");
#endif

    switch (ctx->pc) {
        case 0x471e98u: goto label_471e98;
        case 0x471ebcu: goto label_471ebc;
        case 0x471ed8u: goto label_471ed8;
        case 0x471ef4u: goto label_471ef4;
        case 0x471f0cu: goto label_471f0c;
        case 0x471f20u: goto label_471f20;
        case 0x471f38u: goto label_471f38;
        case 0x471f4cu: goto label_471f4c;
        case 0x471f64u: goto label_471f64;
        case 0x471f80u: goto label_471f80;
        case 0x471f98u: goto label_471f98;
        case 0x471fa0u: goto label_471fa0;
        case 0x471fa8u: goto label_471fa8;
        case 0x471fb4u: goto label_471fb4;
        default: break;
    }

    ctx->pc = 0x471e20u;

    // 0x471e20: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x471e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x471e24: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x471e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x471e28: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x471e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x471e2c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x471e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x471e30: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x471e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x471e34: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x471e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x471e38: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x471e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x471e3c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x471e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x471e40: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x471e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x471e44: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x471e44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x471e48: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x471e48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x471e4c: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x471e4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x471e50: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x471e50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x471e54: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x471e54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x471e58: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x471e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x471e5c: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x471e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x471e60: 0xa7a000b0  sh          $zero, 0xB0($sp)
    ctx->pc = 0x471e60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 0));
    // 0x471e64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x471e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471e68: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x471e68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x471e6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x471e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x471e70: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x471e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x471e74: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x471e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x471e78: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x471e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x471e7c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x471e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x471e80: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x471e80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x471e84: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x471e84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471e88: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x471e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x471e8c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x471e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471e90: 0xc19ac7c  jal         func_66B1F0
    ctx->pc = 0x471E90u;
    SET_GPR_U32(ctx, 31, 0x471E98u);
    ctx->pc = 0x471E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471E90u;
    // 0x471e94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1F0u, 0x471E90u, 0x471E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471E98u;
label_471e98:
    // 0x471e98: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x471E98u;
    {
        const bool branch_taken_0x471e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x471E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471E98u;
        // 0x471e9c: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471e98) {
            ctx->pc = 0x471F98u;
            goto label_471f98;
        }
    }
    ctx->pc = 0x471EA0u;
    // 0x471ea0: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x471ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x471ea4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471ea8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x471ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471eac: 0x24a56380  addiu       $a1, $a1, 0x6380
    ctx->pc = 0x471eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25472));
    // 0x471eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471eb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471EB4u;
    SET_GPR_U32(ctx, 31, 0x471EBCu);
    ctx->pc = 0x471EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471EB4u;
    // 0x471eb8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471EB4u, 0x471EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471EBCu;
label_471ebc:
    // 0x471ebc: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x471ebcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x471ec0: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x471ec0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x471ec4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x471EC4u;
    {
        const bool branch_taken_0x471ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x471EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471EC4u;
        // 0x471ec8: 0x97a200b0  lhu         $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471ec4) {
            ctx->pc = 0x471EDCu;
            goto label_471edc;
        }
    }
    ctx->pc = 0x471ECCu;
    // 0x471ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x471eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471ed0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x471ED0u;
    SET_GPR_U32(ctx, 31, 0x471ED8u);
    ctx->pc = 0x471ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471ED0u;
    // 0x471ed4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x471ED0u, 0x471ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471ED8u;
label_471ed8:
    // 0x471ed8: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x471ed8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_471edc:
    // 0x471edc: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x471edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x471ee0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x471EE0u;
    {
        const bool branch_taken_0x471ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x471EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471EE0u;
        // 0x471ee4: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471ee0) {
            ctx->pc = 0x471EF8u;
            goto label_471ef8;
        }
    }
    ctx->pc = 0x471EE8u;
    // 0x471ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x471ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471eec: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x471EECu;
    SET_GPR_U32(ctx, 31, 0x471EF4u);
    ctx->pc = 0x471EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471EECu;
    // 0x471ef0: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x471EECu, 0x471EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471EF4u;
label_471ef4:
    // 0x471ef4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_471ef8:
    // 0x471ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471efc: 0x24a563b8  addiu       $a1, $a1, 0x63B8
    ctx->pc = 0x471efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25528));
    // 0x471f00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x471f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471f04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471F04u;
    SET_GPR_U32(ctx, 31, 0x471F0Cu);
    ctx->pc = 0x471F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F04u;
    // 0x471f08: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471F04u, 0x471F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471F0Cu;
label_471f0c:
    // 0x471f0c: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x471f0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x471f10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x471F10u;
    {
        const bool branch_taken_0x471f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x471F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471F10u;
        // 0x471f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471f10) {
            ctx->pc = 0x471F20u;
            goto label_471f20;
        }
    }
    ctx->pc = 0x471F18u;
    // 0x471f18: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x471F18u;
    SET_GPR_U32(ctx, 31, 0x471F20u);
    ctx->pc = 0x471F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F18u;
    // 0x471f1c: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x471F18u, 0x471F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471F20u;
label_471f20:
    // 0x471f20: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471f28: 0x24a563f0  addiu       $a1, $a1, 0x63F0
    ctx->pc = 0x471f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25584));
    // 0x471f2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x471f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471f30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471F30u;
    SET_GPR_U32(ctx, 31, 0x471F38u);
    ctx->pc = 0x471F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F30u;
    // 0x471f34: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471F30u, 0x471F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471F38u;
label_471f38:
    // 0x471f38: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x471f38u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x471f3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x471F3Cu;
    {
        const bool branch_taken_0x471f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x471F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471F3Cu;
        // 0x471f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471f3c) {
            ctx->pc = 0x471F4Cu;
            goto label_471f4c;
        }
    }
    ctx->pc = 0x471F44u;
    // 0x471f44: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x471F44u;
    SET_GPR_U32(ctx, 31, 0x471F4Cu);
    ctx->pc = 0x471F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F44u;
    // 0x471f48: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x471F44u, 0x471F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471F4Cu;
label_471f4c:
    // 0x471f4c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471f50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x471f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471f54: 0x24a56438  addiu       $a1, $a1, 0x6438
    ctx->pc = 0x471f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25656));
    // 0x471f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471f5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471F5Cu;
    SET_GPR_U32(ctx, 31, 0x471F64u);
    ctx->pc = 0x471F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F5Cu;
    // 0x471f60: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471F5Cu, 0x471F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471F64u;
label_471f64:
    // 0x471f64: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x471f64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x471f68: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x471f68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x471f6c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x471F6Cu;
    {
        const bool branch_taken_0x471f6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x471F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471F6Cu;
        // 0x471f70: 0x97a200b0  lhu         $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471f6c) {
            ctx->pc = 0x471F84u;
            goto label_471f84;
        }
    }
    ctx->pc = 0x471F74u;
    // 0x471f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x471f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471f78: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x471F78u;
    SET_GPR_U32(ctx, 31, 0x471F80u);
    ctx->pc = 0x471F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F78u;
    // 0x471f7c: 0x24050056  addiu       $a1, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x471F78u, 0x471F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471F80u;
label_471f80:
    // 0x471f80: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x471f80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_471f84:
    // 0x471f84: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x471f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x471f88: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x471F88u;
    {
        const bool branch_taken_0x471f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x471F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471F88u;
        // 0x471f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471f88) {
            ctx->pc = 0x471F98u;
            goto label_471f98;
        }
    }
    ctx->pc = 0x471F90u;
    // 0x471f90: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x471F90u;
    SET_GPR_U32(ctx, 31, 0x471F98u);
    ctx->pc = 0x471F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F90u;
    // 0x471f94: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x471F90u, 0x471F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471F98u;
label_471f98:
    // 0x471f98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x471F98u;
    SET_GPR_U32(ctx, 31, 0x471FA0u);
    ctx->pc = 0x471F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471F98u;
    // 0x471f9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x471F98u, 0x471FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471FA0u;
label_471fa0:
    // 0x471fa0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x471FA0u;
    SET_GPR_U32(ctx, 31, 0x471FA8u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x471FA0u, 0x471FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471FA8u;
label_471fa8:
    // 0x471fa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x471fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471fac: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x471FACu;
    SET_GPR_U32(ctx, 31, 0x471FB4u);
    ctx->pc = 0x471FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471FACu;
    // 0x471fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x471FACu, 0x471FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471FB4u;
label_471fb4:
    // 0x471fb4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x471fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x471fb8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x471fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x471fbc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x471fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x471fc0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x471fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x471fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x471FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471FC4u;
        // 0x471fc8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471FCCu;
    // 0x471fcc: 0x0  nop
    ctx->pc = 0x471fccu;
    // NOP
}
