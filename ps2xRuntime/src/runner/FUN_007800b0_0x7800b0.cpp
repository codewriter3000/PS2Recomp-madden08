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

// Function: FUN_007800b0
// Address: 0x7800b0 - 0x7802f0
void FUN_007800b0_0x7800b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007800b0_0x7800b0");
#endif

    switch (ctx->pc) {
        case 0x7800d8u: goto label_7800d8;
        case 0x7800e4u: goto label_7800e4;
        case 0x7800ecu: goto label_7800ec;
        case 0x7800f8u: goto label_7800f8;
        case 0x780100u: goto label_780100;
        case 0x780108u: goto label_780108;
        case 0x780110u: goto label_780110;
        case 0x780118u: goto label_780118;
        case 0x780150u: goto label_780150;
        case 0x780160u: goto label_780160;
        case 0x780174u: goto label_780174;
        case 0x78018cu: goto label_78018c;
        case 0x7801a0u: goto label_7801a0;
        case 0x7801b0u: goto label_7801b0;
        case 0x7801c0u: goto label_7801c0;
        case 0x7801ccu: goto label_7801cc;
        case 0x7801d8u: goto label_7801d8;
        case 0x7801e4u: goto label_7801e4;
        case 0x7801f0u: goto label_7801f0;
        case 0x7801fcu: goto label_7801fc;
        case 0x780208u: goto label_780208;
        case 0x780240u: goto label_780240;
        case 0x780250u: goto label_780250;
        case 0x780264u: goto label_780264;
        case 0x78027cu: goto label_78027c;
        case 0x780298u: goto label_780298;
        case 0x7802a4u: goto label_7802a4;
        case 0x7802acu: goto label_7802ac;
        case 0x7802b4u: goto label_7802b4;
        case 0x7802bcu: goto label_7802bc;
        case 0x7802ccu: goto label_7802cc;
        default: break;
    }

    ctx->pc = 0x7800b0u;

    // 0x7800b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7800b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7800b4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7800b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7800b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7800b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7800bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7800bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7800c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7800c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7800c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7800c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7800c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7800c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7800cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7800ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7800d0: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7800D0u;
    SET_GPR_U32(ctx, 31, 0x7800D8u);
    ctx->pc = 0x7800D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7800D0u;
    // 0x7800d4: 0x269001a0  addiu       $s0, $s4, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7800D0u, 0x7800D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7800D8u;
label_7800d8:
    // 0x7800d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7800d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7800dc: 0xc1dfbc6  jal         func_77EF18
    ctx->pc = 0x7800DCu;
    SET_GPR_U32(ctx, 31, 0x7800E4u);
    ctx->pc = 0x7800E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7800DCu;
    // 0x7800e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EF18u, 0x7800DCu, 0x7800E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7800E4u;
label_7800e4:
    // 0x7800e4: 0xc1dfca8  jal         func_77F2A0
    ctx->pc = 0x7800E4u;
    SET_GPR_U32(ctx, 31, 0x7800ECu);
    ctx->pc = 0x7800E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7800E4u;
    // 0x7800e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77F2A0u, 0x7800E4u, 0x7800ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7800ECu;
label_7800ec:
    // 0x7800ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7800ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7800f0: 0xc1df94a  jal         func_77E528
    ctx->pc = 0x7800F0u;
    SET_GPR_U32(ctx, 31, 0x7800F8u);
    ctx->pc = 0x7800F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7800F0u;
    // 0x7800f4: 0x268400a0  addiu       $a0, $s4, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E528u, 0x7800F0u, 0x7800F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7800F8u;
label_7800f8:
    // 0x7800f8: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7800F8u;
    SET_GPR_U32(ctx, 31, 0x780100u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7800F8u, 0x780100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780100u;
label_780100:
    // 0x780100: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x780100u;
    SET_GPR_U32(ctx, 31, 0x780108u);
    ctx->pc = 0x780104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780100u;
    // 0x780104: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x780100u, 0x780108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780108u;
label_780108:
    // 0x780108: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x780108u;
    SET_GPR_U32(ctx, 31, 0x780110u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x780108u, 0x780110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780110u;
label_780110:
    // 0x780110: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x780110u;
    SET_GPR_U32(ctx, 31, 0x780118u);
    ctx->pc = 0x780114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780110u;
    // 0x780114: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x780110u, 0x780118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780118u;
label_780118:
    // 0x780118: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x780118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x78011c: 0x2682034c  addiu       $v0, $s4, 0x34C
    ctx->pc = 0x78011cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 844));
    // 0x780120: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x780120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x780124: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x780124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x780128: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x780128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x78012c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x78012Cu;
    {
        const bool branch_taken_0x78012c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78012Cu;
        // 0x780130: 0x26900320  addiu       $s0, $s4, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78012c) {
            ctx->pc = 0x780168u;
            goto label_780168;
        }
    }
    ctx->pc = 0x780134u;
    // 0x780134: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x780134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x780138: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x780138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x78013c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78013cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780140: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x780140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x780144: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x780144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780148: 0xc206010  jal         func_818040
    ctx->pc = 0x780148u;
    SET_GPR_U32(ctx, 31, 0x780150u);
    ctx->pc = 0x78014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780148u;
    // 0x78014c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x780148u, 0x780150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780150u;
label_780150:
    // 0x780150: 0x8f86d658  lw          $a2, -0x29A8($gp)
    ctx->pc = 0x780150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956632)));
    // 0x780154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x780154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780158: 0xc205ac4  jal         func_816B10
    ctx->pc = 0x780158u;
    SET_GPR_U32(ctx, 31, 0x780160u);
    ctx->pc = 0x78015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780158u;
    // 0x78015c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816B10u, 0x780158u, 0x780160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780160u;
label_780160:
    // 0x780160: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x780160u;
    {
        const bool branch_taken_0x780160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x780164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780160u;
        // 0x780164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780160) {
            ctx->pc = 0x780178u;
            goto label_780178;
        }
    }
    ctx->pc = 0x780168u;
label_780168:
    // 0x780168: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x780168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78016c: 0xc206010  jal         func_818040
    ctx->pc = 0x78016Cu;
    SET_GPR_U32(ctx, 31, 0x780174u);
    ctx->pc = 0x780170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78016Cu;
    // 0x780170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x78016Cu, 0x780174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780174u;
label_780174:
    // 0x780174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x780174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_780178:
    // 0x780178: 0x8f82d658  lw          $v0, -0x29A8($gp)
    ctx->pc = 0x780178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956632)));
    // 0x78017c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78017Cu;
    {
        const bool branch_taken_0x78017c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78017Cu;
        // 0x780180: 0x26900020  addiu       $s0, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78017c) {
            ctx->pc = 0x780190u;
            goto label_780190;
        }
    }
    ctx->pc = 0x780184u;
    // 0x780184: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x780184u;
    SET_GPR_U32(ctx, 31, 0x78018Cu);
    ctx->pc = 0x780188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780184u;
    // 0x780188: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x780184u, 0x78018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78018Cu;
label_78018c:
    // 0x78018c: 0x26900020  addiu       $s0, $s4, 0x20
    ctx->pc = 0x78018cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
label_780190:
    // 0x780190: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x780190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780194: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x780194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780198: 0xc206010  jal         func_818040
    ctx->pc = 0x780198u;
    SET_GPR_U32(ctx, 31, 0x7801A0u);
    ctx->pc = 0x78019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780198u;
    // 0x78019c: 0x26910120  addiu       $s1, $s4, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x780198u, 0x7801A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801A0u;
label_7801a0:
    // 0x7801a0: 0x269201a0  addiu       $s2, $s4, 0x1A0
    ctx->pc = 0x7801a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 416));
    // 0x7801a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7801a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7801a8: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x7801A8u;
    SET_GPR_U32(ctx, 31, 0x7801B0u);
    ctx->pc = 0x7801ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7801A8u;
    // 0x7801ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x7801A8u, 0x7801B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801B0u;
label_7801b0:
    // 0x7801b0: 0x26900220  addiu       $s0, $s4, 0x220
    ctx->pc = 0x7801b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 544));
    // 0x7801b4: 0x268400a0  addiu       $a0, $s4, 0xA0
    ctx->pc = 0x7801b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 160));
    // 0x7801b8: 0xc1df942  jal         func_77E508
    ctx->pc = 0x7801B8u;
    SET_GPR_U32(ctx, 31, 0x7801C0u);
    ctx->pc = 0x7801BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7801B8u;
    // 0x7801bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E508u, 0x7801B8u, 0x7801C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801C0u;
label_7801c0:
    // 0x7801c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7801c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7801c4: 0xc206010  jal         func_818040
    ctx->pc = 0x7801C4u;
    SET_GPR_U32(ctx, 31, 0x7801CCu);
    ctx->pc = 0x7801C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7801C4u;
    // 0x7801c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x7801C4u, 0x7801CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801CCu;
label_7801cc:
    // 0x7801cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7801ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7801d0: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x7801D0u;
    SET_GPR_U32(ctx, 31, 0x7801D8u);
    ctx->pc = 0x7801D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7801D0u;
    // 0x7801d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x7801D0u, 0x7801D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801D8u;
label_7801d8:
    // 0x7801d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7801d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7801dc: 0xc206010  jal         func_818040
    ctx->pc = 0x7801DCu;
    SET_GPR_U32(ctx, 31, 0x7801E4u);
    ctx->pc = 0x7801E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7801DCu;
    // 0x7801e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x7801DCu, 0x7801E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801E4u;
label_7801e4:
    // 0x7801e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7801e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7801e8: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x7801E8u;
    SET_GPR_U32(ctx, 31, 0x7801F0u);
    ctx->pc = 0x7801ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7801E8u;
    // 0x7801ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x7801E8u, 0x7801F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801F0u;
label_7801f0:
    // 0x7801f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7801f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7801f4: 0xc206010  jal         func_818040
    ctx->pc = 0x7801F4u;
    SET_GPR_U32(ctx, 31, 0x7801FCu);
    ctx->pc = 0x7801F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7801F4u;
    // 0x7801f8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x7801F4u, 0x7801FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7801FCu;
label_7801fc:
    // 0x7801fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7801fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780200: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x780200u;
    SET_GPR_U32(ctx, 31, 0x780208u);
    ctx->pc = 0x780204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780200u;
    // 0x780204: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x780200u, 0x780208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780208u;
label_780208:
    // 0x780208: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x780208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x78020c: 0x268202cc  addiu       $v0, $s4, 0x2CC
    ctx->pc = 0x78020cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 716));
    // 0x780210: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x780210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x780214: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x780214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x780218: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x780218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x78021c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x78021Cu;
    {
        const bool branch_taken_0x78021c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78021Cu;
        // 0x780220: 0x269002a0  addiu       $s0, $s4, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78021c) {
            ctx->pc = 0x780258u;
            goto label_780258;
        }
    }
    ctx->pc = 0x780224u;
    // 0x780224: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x780224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x780228: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x780228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x78022c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78022cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780230: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x780230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x780234: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x780234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780238: 0xc206010  jal         func_818040
    ctx->pc = 0x780238u;
    SET_GPR_U32(ctx, 31, 0x780240u);
    ctx->pc = 0x78023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780238u;
    // 0x78023c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x780238u, 0x780240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780240u;
label_780240:
    // 0x780240: 0x8f86d658  lw          $a2, -0x29A8($gp)
    ctx->pc = 0x780240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956632)));
    // 0x780244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x780244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780248: 0xc205a90  jal         func_816A40
    ctx->pc = 0x780248u;
    SET_GPR_U32(ctx, 31, 0x780250u);
    ctx->pc = 0x78024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780248u;
    // 0x78024c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816A40u, 0x780248u, 0x780250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780250u;
label_780250:
    // 0x780250: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x780250u;
    {
        const bool branch_taken_0x780250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x780254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780250u;
        // 0x780254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780250) {
            ctx->pc = 0x780268u;
            goto label_780268;
        }
    }
    ctx->pc = 0x780258u;
label_780258:
    // 0x780258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x780258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78025c: 0xc206010  jal         func_818040
    ctx->pc = 0x78025Cu;
    SET_GPR_U32(ctx, 31, 0x780264u);
    ctx->pc = 0x780260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78025Cu;
    // 0x780260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x78025Cu, 0x780264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780264u;
label_780264:
    // 0x780264: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x780264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_780268:
    // 0x780268: 0x8f82d658  lw          $v0, -0x29A8($gp)
    ctx->pc = 0x780268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956632)));
    // 0x78026c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78026Cu;
    {
        const bool branch_taken_0x78026c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78026c) {
            ctx->pc = 0x780270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78026Cu;
            // 0x780270: 0x8e820424  lw          $v0, 0x424($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1060)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780280u;
            goto label_780280;
        }
    }
    ctx->pc = 0x780274u;
    // 0x780274: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x780274u;
    SET_GPR_U32(ctx, 31, 0x78027Cu);
    ctx->pc = 0x780278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780274u;
    // 0x780278: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x780274u, 0x78027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78027Cu;
label_78027c:
    // 0x78027c: 0x8e820424  lw          $v0, 0x424($s4)
    ctx->pc = 0x78027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1060)));
label_780280:
    // 0x780280: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x780280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x780284: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x780284u;
    {
        const bool branch_taken_0x780284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780284u;
        // 0x780288: 0x269003a0  addiu       $s0, $s4, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780284) {
            ctx->pc = 0x7802A4u;
            goto label_7802a4;
        }
    }
    ctx->pc = 0x78028Cu;
    // 0x78028c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x78028cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780290: 0xc206010  jal         func_818040
    ctx->pc = 0x780290u;
    SET_GPR_U32(ctx, 31, 0x780298u);
    ctx->pc = 0x780294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780290u;
    // 0x780294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x780290u, 0x780298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780298u;
label_780298:
    // 0x780298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x780298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78029c: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x78029Cu;
    SET_GPR_U32(ctx, 31, 0x7802A4u);
    ctx->pc = 0x7802A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78029Cu;
    // 0x7802a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x78029Cu, 0x7802A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7802A4u;
label_7802a4:
    // 0x7802a4: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7802A4u;
    SET_GPR_U32(ctx, 31, 0x7802ACu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7802A4u, 0x7802ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7802ACu;
label_7802ac:
    // 0x7802ac: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7802ACu;
    SET_GPR_U32(ctx, 31, 0x7802B4u);
    ctx->pc = 0x7802B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7802ACu;
    // 0x7802b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7802ACu, 0x7802B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7802B4u;
label_7802b4:
    // 0x7802b4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7802B4u;
    SET_GPR_U32(ctx, 31, 0x7802BCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7802B4u, 0x7802BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7802BCu;
label_7802bc:
    // 0x7802bc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7802bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7802c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7802c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7802c4: 0xc15ec06  jal         func_57B018
    ctx->pc = 0x7802C4u;
    SET_GPR_U32(ctx, 31, 0x7802CCu);
    ctx->pc = 0x7802C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7802C4u;
    // 0x7802c8: 0x8c45eeb8  lw          $a1, -0x1148($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B018u, 0x7802C4u, 0x7802CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7802CCu;
label_7802cc:
    // 0x7802cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7802ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7802d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7802d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7802d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7802d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7802d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7802d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7802dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7802dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7802e0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7802e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7802e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7802e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7802e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7802E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7802ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7802E8u;
        // 0x7802ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7802E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7802F0u;
}
