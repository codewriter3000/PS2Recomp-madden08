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

// Function: FUN_005f5108
// Address: 0x5f5108 - 0x5f5200
void FUN_005f5108_0x5f5108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5108_0x5f5108");
#endif

    switch (ctx->pc) {
        case 0x5f511cu: goto label_5f511c;
        case 0x5f5128u: goto label_5f5128;
        case 0x5f5130u: goto label_5f5130;
        case 0x5f513cu: goto label_5f513c;
        case 0x5f5144u: goto label_5f5144;
        case 0x5f5150u: goto label_5f5150;
        case 0x5f515cu: goto label_5f515c;
        case 0x5f516cu: goto label_5f516c;
        case 0x5f5188u: goto label_5f5188;
        case 0x5f5190u: goto label_5f5190;
        case 0x5f5198u: goto label_5f5198;
        case 0x5f51a0u: goto label_5f51a0;
        case 0x5f51a8u: goto label_5f51a8;
        case 0x5f51b0u: goto label_5f51b0;
        case 0x5f51b8u: goto label_5f51b8;
        case 0x5f51c0u: goto label_5f51c0;
        case 0x5f51ccu: goto label_5f51cc;
        case 0x5f51dcu: goto label_5f51dc;
        case 0x5f51f0u: goto label_5f51f0;
        default: break;
    }

    ctx->pc = 0x5f5108u;

    // 0x5f5108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f5108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f510c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f510cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f5110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5114: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F5114u;
    SET_GPR_U32(ctx, 31, 0x5F511Cu);
    ctx->pc = 0x5F5118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5114u;
    // 0x5f5118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F5114u, 0x5F511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F511Cu;
label_5f511c:
    // 0x5f511c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f511cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5120: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F5120u;
    SET_GPR_U32(ctx, 31, 0x5F5128u);
    ctx->pc = 0x5F5124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5120u;
    // 0x5f5124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F5120u, 0x5F5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5128u;
label_5f5128:
    // 0x5f5128: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F5128u;
    SET_GPR_U32(ctx, 31, 0x5F5130u);
    ctx->pc = 0x5F512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5128u;
    // 0x5f512c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F5128u, 0x5F5130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5130u;
label_5f5130:
    // 0x5f5130: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x5f5130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x5f5134: 0xc15480a  jal         func_552028
    ctx->pc = 0x5F5134u;
    SET_GPR_U32(ctx, 31, 0x5F513Cu);
    ctx->pc = 0x5F5138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5134u;
    // 0x5f5138: 0x24842550  addiu       $a0, $a0, 0x2550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x5F5134u, 0x5F513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F513Cu;
label_5f513c:
    // 0x5f513c: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x5F513Cu;
    SET_GPR_U32(ctx, 31, 0x5F5144u);
    ctx->pc = 0x5F5140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F513Cu;
    // 0x5f5140: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x5F513Cu, 0x5F5144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5144u;
label_5f5144:
    // 0x5f5144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5148: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F5148u;
    SET_GPR_U32(ctx, 31, 0x5F5150u);
    ctx->pc = 0x5F514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5148u;
    // 0x5f514c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F5148u, 0x5F5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5150u;
label_5f5150:
    // 0x5f5150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5154: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F5154u;
    SET_GPR_U32(ctx, 31, 0x5F515Cu);
    ctx->pc = 0x5F5158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5154u;
    // 0x5f5158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F5154u, 0x5F515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F515Cu;
label_5f515c:
    // 0x5f515c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f515cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5160: 0x26104640  addiu       $s0, $s0, 0x4640
    ctx->pc = 0x5f5160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17984));
    // 0x5f5164: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F5164u;
    SET_GPR_U32(ctx, 31, 0x5F516Cu);
    ctx->pc = 0x5F5168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5164u;
    // 0x5f5168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F5164u, 0x5F516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F516Cu;
label_5f516c:
    // 0x5f516c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f516cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f5170: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5f5170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5f5174: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5f5174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5f5178: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f5178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f517c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f517cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5180: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F5180u;
    SET_GPR_U32(ctx, 31, 0x5F5188u);
    ctx->pc = 0x5F5184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5180u;
    // 0x5f5184: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F5180u, 0x5F5188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5188u;
label_5f5188:
    // 0x5f5188: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F5188u;
    SET_GPR_U32(ctx, 31, 0x5F5190u);
    ctx->pc = 0x5F518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5188u;
    // 0x5f518c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F5188u, 0x5F5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5190u;
label_5f5190:
    // 0x5f5190: 0xc159932  jal         func_5664C8
    ctx->pc = 0x5F5190u;
    SET_GPR_U32(ctx, 31, 0x5F5198u);
    ctx->pc = 0x5664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664C8u, 0x5F5190u, 0x5F5198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5198u;
label_5f5198:
    // 0x5f5198: 0xc159850  jal         func_566140
    ctx->pc = 0x5F5198u;
    SET_GPR_U32(ctx, 31, 0x5F51A0u);
    ctx->pc = 0x566140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566140u, 0x5F5198u, 0x5F51A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51A0u;
label_5f51a0:
    // 0x5f51a0: 0xc154890  jal         func_552240
    ctx->pc = 0x5F51A0u;
    SET_GPR_U32(ctx, 31, 0x5F51A8u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F51A0u, 0x5F51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51A8u;
label_5f51a8:
    // 0x5f51a8: 0xc154994  jal         func_552650
    ctx->pc = 0x5F51A8u;
    SET_GPR_U32(ctx, 31, 0x5F51B0u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F51A8u, 0x5F51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51B0u;
label_5f51b0:
    // 0x5f51b0: 0xc167286  jal         func_59CA18
    ctx->pc = 0x5F51B0u;
    SET_GPR_U32(ctx, 31, 0x5F51B8u);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x5F51B0u, 0x5F51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51B8u;
label_5f51b8:
    // 0x5f51b8: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F51B8u;
    SET_GPR_U32(ctx, 31, 0x5F51C0u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F51B8u, 0x5F51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51C0u;
label_5f51c0:
    // 0x5f51c0: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x5f51c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f51c4: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5F51C4u;
    SET_GPR_U32(ctx, 31, 0x5F51CCu);
    ctx->pc = 0x5F51C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F51C4u;
    // 0x5f51c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5F51C4u, 0x5F51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51CCu;
label_5f51cc:
    // 0x5f51cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F51CCu;
    {
        const bool branch_taken_0x5f51cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F51CCu;
        // 0x5f51d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f51cc) {
            ctx->pc = 0x5F51F4u;
            goto label_5f51f4;
        }
    }
    ctx->pc = 0x5F51D4u;
    // 0x5f51d4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F51D4u;
    SET_GPR_U32(ctx, 31, 0x5F51DCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F51D4u, 0x5F51DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51DCu;
label_5f51dc:
    // 0x5f51dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f51dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f51e0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f51e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f51e4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5f51e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f51e8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5F51E8u;
    SET_GPR_U32(ctx, 31, 0x5F51F0u);
    ctx->pc = 0x5F51ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F51E8u;
    // 0x5f51ec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5F51E8u, 0x5F51F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51F0u;
label_5f51f0:
    // 0x5f51f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f51f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f51f4:
    // 0x5f51f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f51f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f51f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5F51F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F51F8u;
        // 0x5f51fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F51F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5200u;
}
