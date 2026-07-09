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

// Function: sub_0082F618
// Address: 0x82f618 - 0x82f888
void sub_0082F618_0x82f618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082F618_0x82f618");
#endif

    switch (ctx->pc) {
        case 0x82f62cu: goto label_82f62c;
        case 0x82f680u: goto label_82f680;
        case 0x82f68cu: goto label_82f68c;
        case 0x82f69cu: goto label_82f69c;
        case 0x82f6a8u: goto label_82f6a8;
        case 0x82f6b4u: goto label_82f6b4;
        case 0x82f6c4u: goto label_82f6c4;
        case 0x82f6d4u: goto label_82f6d4;
        case 0x82f6e0u: goto label_82f6e0;
        case 0x82f710u: goto label_82f710;
        case 0x82f71cu: goto label_82f71c;
        case 0x82f728u: goto label_82f728;
        case 0x82f734u: goto label_82f734;
        case 0x82f740u: goto label_82f740;
        case 0x82f74cu: goto label_82f74c;
        case 0x82f758u: goto label_82f758;
        case 0x82f764u: goto label_82f764;
        case 0x82f770u: goto label_82f770;
        case 0x82f77cu: goto label_82f77c;
        case 0x82f810u: goto label_82f810;
        case 0x82f818u: goto label_82f818;
        case 0x82f830u: goto label_82f830;
        case 0x82f840u: goto label_82f840;
        case 0x82f854u: goto label_82f854;
        default: break;
    }

    ctx->pc = 0x82f618u;

    // 0x82f618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82f618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82f61c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f620: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82f620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82f624: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82F624u;
    SET_GPR_U32(ctx, 31, 0x82F62Cu);
    ctx->pc = 0x82F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F624u;
    // 0x82f628: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82F624u, 0x82F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F62Cu;
label_82f62c:
    // 0x82f62c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82f62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82f630: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82f630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82f634: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82f634u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82f638: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x82f638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x82f63c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x82f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x82f640: 0x30650007  andi        $a1, $v1, 0x7
    ctx->pc = 0x82f640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x82f644: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x82F644u;
    {
        const bool branch_taken_0x82f644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F644u;
        // 0x82f648: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f644) {
            ctx->pc = 0x82F65Cu;
            goto label_82f65c;
        }
    }
    ctx->pc = 0x82F64Cu;
    // 0x82f64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f650: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f650u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f654: 0x820bd2c  j           func_82F4B0
    ctx->pc = 0x82F654u;
    ctx->pc = 0x82F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F654u;
    // 0x82f658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B0u;
    thunk_FUN_0082d2b0_0x82f4b0(rdram, ctx, runtime); return;
    ctx->pc = 0x82F65Cu;
label_82f65c:
    // 0x82f65c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f65cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f660: 0x3e00008  jr          $ra
    ctx->pc = 0x82F660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F660u;
        // 0x82f664: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F668u;
    // 0x82f668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82f66c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x82f66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82f670: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f674: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82f674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82f678: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F678u;
    SET_GPR_U32(ctx, 31, 0x82F680u);
    ctx->pc = 0x82F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F678u;
    // 0x82f67c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F678u, 0x82F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F680u;
label_82f680:
    // 0x82f680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f684: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F684u;
    SET_GPR_U32(ctx, 31, 0x82F68Cu);
    ctx->pc = 0x82F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F684u;
    // 0x82f688: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F684u, 0x82F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F68Cu;
label_82f68c:
    // 0x82f68c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82F68Cu;
    {
        const bool branch_taken_0x82f68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F68Cu;
        // 0x82f690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f68c) {
            ctx->pc = 0x82F6B8u;
            goto label_82f6b8;
        }
    }
    ctx->pc = 0x82F694u;
    // 0x82f694: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F694u;
    SET_GPR_U32(ctx, 31, 0x82F69Cu);
    ctx->pc = 0x82F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F694u;
    // 0x82f698: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F694u, 0x82F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F69Cu;
label_82f69c:
    // 0x82f69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6a0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6A0u;
    SET_GPR_U32(ctx, 31, 0x82F6A8u);
    ctx->pc = 0x82F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6A0u;
    // 0x82f6a4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6A0u, 0x82F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6A8u;
label_82f6a8:
    // 0x82f6a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6ac: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6ACu;
    SET_GPR_U32(ctx, 31, 0x82F6B4u);
    ctx->pc = 0x82F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6ACu;
    // 0x82f6b0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6ACu, 0x82F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6B4u;
label_82f6b4:
    // 0x82f6b4: 0xae020154  sw          $v0, 0x154($s0)
    ctx->pc = 0x82f6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
label_82f6b8:
    // 0x82f6b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6bc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6BCu;
    SET_GPR_U32(ctx, 31, 0x82F6C4u);
    ctx->pc = 0x82F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6BCu;
    // 0x82f6c0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6BCu, 0x82F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6C4u;
label_82f6c4:
    // 0x82f6c4: 0xae020158  sw          $v0, 0x158($s0)
    ctx->pc = 0x82f6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 2));
    // 0x82f6c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6cc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6CCu;
    SET_GPR_U32(ctx, 31, 0x82F6D4u);
    ctx->pc = 0x82F6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6CCu;
    // 0x82f6d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6CCu, 0x82F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6D4u;
label_82f6d4:
    // 0x82f6d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f6d8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F6D8u;
    SET_GPR_U32(ctx, 31, 0x82F6E0u);
    ctx->pc = 0x82F6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F6D8u;
    // 0x82f6dc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F6D8u, 0x82F6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F6E0u;
label_82f6e0:
    // 0x82f6e0: 0xae02015c  sw          $v0, 0x15C($s0)
    ctx->pc = 0x82f6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 2));
    // 0x82f6e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82f6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f6e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f6e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x82F6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F6ECu;
        // 0x82f6f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F6F4u;
    // 0x82f6f4: 0x0  nop
    ctx->pc = 0x82f6f4u;
    // NOP
    // 0x82f6f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82f6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82f6fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82f6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82f700: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82f704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82f708: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F708u;
    SET_GPR_U32(ctx, 31, 0x82F710u);
    ctx->pc = 0x82F70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F708u;
    // 0x82f70c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F708u, 0x82F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F710u;
label_82f710:
    // 0x82f710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f714: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F714u;
    SET_GPR_U32(ctx, 31, 0x82F71Cu);
    ctx->pc = 0x82F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F714u;
    // 0x82f718: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F714u, 0x82F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F71Cu;
label_82f71c:
    // 0x82f71c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f720: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F720u;
    SET_GPR_U32(ctx, 31, 0x82F728u);
    ctx->pc = 0x82F724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F720u;
    // 0x82f724: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F720u, 0x82F728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F728u;
label_82f728:
    // 0x82f728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f72c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F72Cu;
    SET_GPR_U32(ctx, 31, 0x82F734u);
    ctx->pc = 0x82F730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F72Cu;
    // 0x82f730: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F72Cu, 0x82F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F734u;
label_82f734:
    // 0x82f734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f738: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F738u;
    SET_GPR_U32(ctx, 31, 0x82F740u);
    ctx->pc = 0x82F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F738u;
    // 0x82f73c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F738u, 0x82F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F740u;
label_82f740:
    // 0x82f740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f744: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F744u;
    SET_GPR_U32(ctx, 31, 0x82F74Cu);
    ctx->pc = 0x82F748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F744u;
    // 0x82f748: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F744u, 0x82F74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F74Cu;
label_82f74c:
    // 0x82f74c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f750: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F750u;
    SET_GPR_U32(ctx, 31, 0x82F758u);
    ctx->pc = 0x82F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F750u;
    // 0x82f754: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F750u, 0x82F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F758u;
label_82f758:
    // 0x82f758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f75c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F75Cu;
    SET_GPR_U32(ctx, 31, 0x82F764u);
    ctx->pc = 0x82F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F75Cu;
    // 0x82f760: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F75Cu, 0x82F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F764u;
label_82f764:
    // 0x82f764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f768: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F768u;
    SET_GPR_U32(ctx, 31, 0x82F770u);
    ctx->pc = 0x82F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F768u;
    // 0x82f76c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F768u, 0x82F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F770u;
label_82f770:
    // 0x82f770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f774: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F774u;
    SET_GPR_U32(ctx, 31, 0x82F77Cu);
    ctx->pc = 0x82F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F774u;
    // 0x82f778: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F774u, 0x82F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F77Cu;
label_82f77c:
    // 0x82f77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82f77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f780: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f780u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f784: 0x3e00008  jr          $ra
    ctx->pc = 0x82F784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F784u;
        // 0x82f788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F78Cu;
    // 0x82f78c: 0x0  nop
    ctx->pc = 0x82f78cu;
    // NOP
    // 0x82f790: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x82f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x82f794: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82f794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82f798: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x82f798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x82f79c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82f79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f7a0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82f7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82f7a4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82f7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82f7a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82f7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82f7ac: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82f7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82f7b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f7b4: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x82f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x82f7b8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x82F7B8u;
    {
        const bool branch_taken_0x82f7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82f7b8) {
            ctx->pc = 0x82F7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82F7B8u;
            // 0x82f7bc: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82F7DCu;
            goto label_82f7dc;
        }
    }
    ctx->pc = 0x82F7C0u;
    // 0x82f7c0: 0x8e220194  lw          $v0, 0x194($s1)
    ctx->pc = 0x82f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
    // 0x82f7c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x82F7C4u;
    {
        const bool branch_taken_0x82f7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F7C4u;
        // 0x82f7c8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f7c4) {
            ctx->pc = 0x82F7E8u;
            goto label_82f7e8;
        }
    }
    ctx->pc = 0x82F7CCu;
    // 0x82f7cc: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x82f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x82f7d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82f7d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x82F7D4u;
    {
        const bool branch_taken_0x82f7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F7D4u;
        // 0x82f7d8: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f7d4) {
            ctx->pc = 0x82F7F8u;
            goto label_82f7f8;
        }
    }
    ctx->pc = 0x82F7DCu;
label_82f7dc:
    // 0x82f7dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82f7e0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82F7E0u;
    {
        const bool branch_taken_0x82f7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x82f7e0) {
            ctx->pc = 0x82F7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82F7E0u;
            // 0x82f7e4: 0x8e220194  lw          $v0, 0x194($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82F7F0u;
            goto label_82f7f0;
        }
    }
    ctx->pc = 0x82F7E8u;
label_82f7e8:
    // 0x82f7e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x82F7E8u;
    {
        const bool branch_taken_0x82f7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F7E8u;
        // 0x82f7ec: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f7e8) {
            ctx->pc = 0x82F7F8u;
            goto label_82f7f8;
        }
    }
    ctx->pc = 0x82F7F0u;
label_82f7f0:
    // 0x82f7f0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x82f7f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82f7f4: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x82f7f4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_82f7f8:
    // 0x82f7f8: 0x1a600019  blez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x82F7F8u;
    {
        const bool branch_taken_0x82f7f8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x82F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F7F8u;
        // 0x82f7fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f7f8) {
            ctx->pc = 0x82F860u;
            goto label_82f860;
        }
    }
    ctx->pc = 0x82F800u;
    // 0x82f800: 0x2635019c  addiu       $s5, $s1, 0x19C
    ctx->pc = 0x82f800u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 412));
    // 0x82f804: 0x263401a8  addiu       $s4, $s1, 0x1A8
    ctx->pc = 0x82f804u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 424));
    // 0x82f808: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82f808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f80c: 0x0  nop
    ctx->pc = 0x82f80cu;
    // NOP
label_82f810:
    // 0x82f810: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F810u;
    SET_GPR_U32(ctx, 31, 0x82F818u);
    ctx->pc = 0x82F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F810u;
    // 0x82f814: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F810u, 0x82F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F818u;
label_82f818:
    // 0x82f818: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x82f818u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x82f81c: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x82f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x82f820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82f820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f824: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x82f824u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x82f828: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F828u;
    SET_GPR_U32(ctx, 31, 0x82F830u);
    ctx->pc = 0x82F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F828u;
    // 0x82f82c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F828u, 0x82F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F830u;
label_82f830:
    // 0x82f830: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x82f830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x82f834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f838: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F838u;
    SET_GPR_U32(ctx, 31, 0x82F840u);
    ctx->pc = 0x82F83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F838u;
    // 0x82f83c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F838u, 0x82F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F840u;
label_82f840:
    // 0x82f840: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x82f840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x82f844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82f844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f848: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x82f848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x82f84c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F84Cu;
    SET_GPR_U32(ctx, 31, 0x82F854u);
    ctx->pc = 0x82F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F84Cu;
    // 0x82f850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F84Cu, 0x82F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F854u;
label_82f854:
    // 0x82f854: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x82f854u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x82f858: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x82F858u;
    {
        const bool branch_taken_0x82f858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F858u;
        // 0x82f85c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f858) {
            ctx->pc = 0x82F810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f810;
        }
    }
    ctx->pc = 0x82F860u;
label_82f860:
    // 0x82f860: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x82f860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82f864: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82f864u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82f868: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82f868u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82f86c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82f86cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82f870: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82f870u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82f874: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82f874u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f878: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f878u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f87c: 0x3e00008  jr          $ra
    ctx->pc = 0x82F87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F87Cu;
        // 0x82f880: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F884u;
    // 0x82f884: 0x0  nop
    ctx->pc = 0x82f884u;
    // NOP
}
