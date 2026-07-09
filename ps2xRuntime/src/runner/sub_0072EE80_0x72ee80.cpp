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

// Function: sub_0072EE80
// Address: 0x72ee80 - 0x72ef90
void sub_0072EE80_0x72ee80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072EE80_0x72ee80");
#endif

    switch (ctx->pc) {
        case 0x72ee9cu: goto label_72ee9c;
        case 0x72eea4u: goto label_72eea4;
        case 0x72eeacu: goto label_72eeac;
        case 0x72eeccu: goto label_72eecc;
        case 0x72eee4u: goto label_72eee4;
        case 0x72eef8u: goto label_72eef8;
        case 0x72ef04u: goto label_72ef04;
        case 0x72ef14u: goto label_72ef14;
        case 0x72ef24u: goto label_72ef24;
        case 0x72ef34u: goto label_72ef34;
        case 0x72ef44u: goto label_72ef44;
        case 0x72ef54u: goto label_72ef54;
        case 0x72ef68u: goto label_72ef68;
        default: break;
    }

    ctx->pc = 0x72ee80u;

    // 0x72ee80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72ee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72ee84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72ee84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72ee88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72ee8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x72ee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x72ee90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72ee90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72ee94: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x72EE94u;
    SET_GPR_U32(ctx, 31, 0x72EE9Cu);
    ctx->pc = 0x72EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EE94u;
    // 0x72ee98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x72EE94u, 0x72EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EE9Cu;
label_72ee9c:
    // 0x72ee9c: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x72EE9Cu;
    SET_GPR_U32(ctx, 31, 0x72EEA4u);
    ctx->pc = 0x72EEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EE9Cu;
    // 0x72eea0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x72EE9Cu, 0x72EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EEA4u;
label_72eea4:
    // 0x72eea4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x72EEA4u;
    SET_GPR_U32(ctx, 31, 0x72EEACu);
    ctx->pc = 0x72EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EEA4u;
    // 0x72eea8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x72EEA4u, 0x72EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EEACu;
label_72eeac:
    // 0x72eeac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x72eeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72eeb0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x72eeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x72eeb4: 0x8e0201f4  lw          $v0, 0x1F4($s0)
    ctx->pc = 0x72eeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
    // 0x72eeb8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72eebc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72eec0: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x72eec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x72eec4: 0xc16c388  jal         func_5B0E20
    ctx->pc = 0x72EEC4u;
    SET_GPR_U32(ctx, 31, 0x72EECCu);
    ctx->pc = 0x72EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EEC4u;
    // 0x72eec8: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E20u, 0x72EEC4u, 0x72EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EECCu;
label_72eecc:
    // 0x72eecc: 0x36230001  ori         $v1, $s1, 0x1
    ctx->pc = 0x72eeccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x72eed0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x72eed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x72eed4: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x72eed4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x72eed8: 0x260401fe  addiu       $a0, $s0, 0x1FE
    ctx->pc = 0x72eed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 510));
    // 0x72eedc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x72EEDCu;
    SET_GPR_U32(ctx, 31, 0x72EEE4u);
    ctx->pc = 0x72EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EEDCu;
    // 0x72eee0: 0x24a5a468  addiu       $a1, $a1, -0x5B98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x72EEDCu, 0x72EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EEE4u;
label_72eee4:
    // 0x72eee4: 0x36230001  ori         $v1, $s1, 0x1
    ctx->pc = 0x72eee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x72eee8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72eee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72eeec: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72eeecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72eef0: 0xc16c35c  jal         func_5B0D70
    ctx->pc = 0x72EEF0u;
    SET_GPR_U32(ctx, 31, 0x72EEF8u);
    ctx->pc = 0x72EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EEF0u;
    // 0x72eef4: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D70u, 0x72EEF0u, 0x72EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EEF8u;
label_72eef8:
    // 0x72eef8: 0x36230002  ori         $v1, $s1, 0x2
    ctx->pc = 0x72eef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x72eefc: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x72EEFCu;
    SET_GPR_U32(ctx, 31, 0x72EF04u);
    ctx->pc = 0x72EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EEFCu;
    // 0x72ef00: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x72EEFCu, 0x72EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EF04u;
label_72ef04:
    // 0x72ef04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EF04u;
    {
        const bool branch_taken_0x72ef04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EF04u;
        // 0x72ef08: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ef04) {
            ctx->pc = 0x72EF1Cu;
            goto label_72ef1c;
        }
    }
    ctx->pc = 0x72EF0Cu;
    // 0x72ef0c: 0xc16c36a  jal         func_5B0DA8
    ctx->pc = 0x72EF0Cu;
    SET_GPR_U32(ctx, 31, 0x72EF14u);
    ctx->pc = 0x72EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EF0Cu;
    // 0x72ef10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0DA8u, 0x72EF0Cu, 0x72EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EF14u;
label_72ef14:
    // 0x72ef14: 0x36230004  ori         $v1, $s1, 0x4
    ctx->pc = 0x72ef14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x72ef18: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x72ef18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_72ef1c:
    // 0x72ef1c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x72EF1Cu;
    SET_GPR_U32(ctx, 31, 0x72EF24u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x72EF1Cu, 0x72EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EF24u;
label_72ef24:
    // 0x72ef24: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72EF24u;
    {
        const bool branch_taken_0x72ef24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72ef24) {
            ctx->pc = 0x72EF4Cu;
            goto label_72ef4c;
        }
    }
    ctx->pc = 0x72EF2Cu;
    // 0x72ef2c: 0xc16cb90  jal         func_5B2E40
    ctx->pc = 0x72EF2Cu;
    SET_GPR_U32(ctx, 31, 0x72EF34u);
    ctx->pc = 0x72EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EF2Cu;
    // 0x72ef30: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2E40u, 0x72EF2Cu, 0x72EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EF34u;
label_72ef34:
    // 0x72ef34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EF34u;
    {
        const bool branch_taken_0x72ef34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EF34u;
        // 0x72ef38: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ef34) {
            ctx->pc = 0x72EF4Cu;
            goto label_72ef4c;
        }
    }
    ctx->pc = 0x72EF3Cu;
    // 0x72ef3c: 0xc16c370  jal         func_5B0DC0
    ctx->pc = 0x72EF3Cu;
    SET_GPR_U32(ctx, 31, 0x72EF44u);
    ctx->pc = 0x72EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EF3Cu;
    // 0x72ef40: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0DC0u, 0x72EF3Cu, 0x72EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EF44u;
label_72ef44:
    // 0x72ef44: 0x36230010  ori         $v1, $s1, 0x10
    ctx->pc = 0x72ef44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
    // 0x72ef48: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x72ef48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_72ef4c:
    // 0x72ef4c: 0xc16c384  jal         func_5B0E10
    ctx->pc = 0x72EF4Cu;
    SET_GPR_U32(ctx, 31, 0x72EF54u);
    ctx->pc = 0x72EF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EF4Cu;
    // 0x72ef50: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E10u, 0x72EF4Cu, 0x72EF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EF54u;
label_72ef54:
    // 0x72ef54: 0x36230040  ori         $v1, $s1, 0x40
    ctx->pc = 0x72ef54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
    // 0x72ef58: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72ef58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72ef5c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72ef60: 0xc16c37e  jal         func_5B0DF8
    ctx->pc = 0x72EF60u;
    SET_GPR_U32(ctx, 31, 0x72EF68u);
    ctx->pc = 0x72EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EF60u;
    // 0x72ef64: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0DF8u, 0x72EF60u, 0x72EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EF68u;
label_72ef68:
    // 0x72ef68: 0x36230020  ori         $v1, $s1, 0x20
    ctx->pc = 0x72ef68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x72ef6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72ef6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72ef70: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x72ef70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x72ef74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x72ef74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72ef78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72ef78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72ef7c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x72ef7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ef80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72ef80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ef84: 0x3e00008  jr          $ra
    ctx->pc = 0x72EF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EF84u;
        // 0x72ef88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72EF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72EF8Cu;
    // 0x72ef8c: 0x0  nop
    ctx->pc = 0x72ef8cu;
    // NOP
}
