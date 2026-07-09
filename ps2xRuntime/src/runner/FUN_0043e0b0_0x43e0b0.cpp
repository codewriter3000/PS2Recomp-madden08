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

// Function: FUN_0043e0b0
// Address: 0x43e0b0 - 0x43e178
void FUN_0043e0b0_0x43e0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043e0b0_0x43e0b0");
#endif

    switch (ctx->pc) {
        case 0x43e0fcu: goto label_43e0fc;
        case 0x43e10cu: goto label_43e10c;
        case 0x43e128u: goto label_43e128;
        case 0x43e144u: goto label_43e144;
        case 0x43e154u: goto label_43e154;
        default: break;
    }

    ctx->pc = 0x43e0b0u;

    // 0x43e0b0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43e0b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43e0b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43e0b8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x43e0b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x43e0bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43e0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43e0c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43e0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43e0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43e0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43e0c8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x43e0c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e0cc: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x43e0ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x43e0d0: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x43E0D0u;
    {
        const bool branch_taken_0x43e0d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E0D0u;
        // 0x43e0d4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e0d0) {
            ctx->pc = 0x43E15Cu;
            goto label_43e15c;
        }
    }
    ctx->pc = 0x43E0D8u;
    // 0x43e0d8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43e0dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43e0e0: 0x2442c8c0  addiu       $v0, $v0, -0x3740
    ctx->pc = 0x43e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953152));
    // 0x43e0e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43e0e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43e0ec: 0x800008  jr          $a0
    ctx->pc = 0x43E0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43E0F4u: goto label_43e0f4;
            case 0x43E104u: goto label_43e104;
            case 0x43E114u: goto label_43e114;
            case 0x43E130u: goto label_43e130;
            case 0x43E14Cu: goto label_43e14c;
            case 0x43E15Cu: goto label_43e15c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E0ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43E0F4u;
label_43e0f4:
    // 0x43e0f4: 0xc10f7de  jal         func_43DF78
    ctx->pc = 0x43E0F4u;
    SET_GPR_U32(ctx, 31, 0x43E0FCu);
    ctx->pc = 0x43DF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DF78u, 0x43E0F4u, 0x43E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E0FCu;
label_43e0fc:
    // 0x43e0fc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43E0FCu;
    {
        const bool branch_taken_0x43e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E0FCu;
        // 0x43e100: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e0fc) {
            ctx->pc = 0x43E164u;
            goto label_43e164;
        }
    }
    ctx->pc = 0x43E104u;
label_43e104:
    // 0x43e104: 0xc10f80c  jal         func_43E030
    ctx->pc = 0x43E104u;
    SET_GPR_U32(ctx, 31, 0x43E10Cu);
    ctx->pc = 0x43E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E030u, 0x43E104u, 0x43E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E10Cu;
label_43e10c:
    // 0x43e10c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x43E10Cu;
    {
        const bool branch_taken_0x43e10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E10Cu;
        // 0x43e110: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e10c) {
            ctx->pc = 0x43E168u;
            goto label_43e168;
        }
    }
    ctx->pc = 0x43E114u;
label_43e114:
    // 0x43e114: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x43e114u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x43e118: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x43e118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43e11c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x43e11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x43e120: 0xc1a36c0  jal         func_68DB00
    ctx->pc = 0x43E120u;
    SET_GPR_U32(ctx, 31, 0x43E128u);
    ctx->pc = 0x43E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E120u;
    // 0x43e124: 0x8cc60008  lw          $a2, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DB00u, 0x43E120u, 0x43E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E128u;
label_43e128:
    // 0x43e128: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43E128u;
    {
        const bool branch_taken_0x43e128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E128u;
        // 0x43e12c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e128) {
            ctx->pc = 0x43E164u;
            goto label_43e164;
        }
    }
    ctx->pc = 0x43E130u;
label_43e130:
    // 0x43e130: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x43e130u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x43e134: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x43e134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43e138: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x43e138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x43e13c: 0xc1a3702  jal         func_68DC08
    ctx->pc = 0x43E13Cu;
    SET_GPR_U32(ctx, 31, 0x43E144u);
    ctx->pc = 0x43E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E13Cu;
    // 0x43e140: 0x8cc60008  lw          $a2, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DC08u, 0x43E13Cu, 0x43E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E144u;
label_43e144:
    // 0x43e144: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43E144u;
    {
        const bool branch_taken_0x43e144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E144u;
        // 0x43e148: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e144) {
            ctx->pc = 0x43E164u;
            goto label_43e164;
        }
    }
    ctx->pc = 0x43E14Cu;
label_43e14c:
    // 0x43e14c: 0xc10f818  jal         func_43E060
    ctx->pc = 0x43E14Cu;
    SET_GPR_U32(ctx, 31, 0x43E154u);
    ctx->pc = 0x43E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E060u, 0x43E14Cu, 0x43E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E154u;
label_43e154:
    // 0x43e154: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43E154u;
    {
        const bool branch_taken_0x43e154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E154u;
        // 0x43e158: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e154) {
            ctx->pc = 0x43E164u;
            goto label_43e164;
        }
    }
    ctx->pc = 0x43E15Cu;
label_43e15c:
    // 0x43e15c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43E15Cu;
    {
        const bool branch_taken_0x43e15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E15Cu;
        // 0x43e160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e15c) {
            ctx->pc = 0x43E168u;
            goto label_43e168;
        }
    }
    ctx->pc = 0x43E164u;
label_43e164:
    // 0x43e164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43e164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43e168:
    // 0x43e168: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43e168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43e16c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43e16cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43e170: 0x3e00008  jr          $ra
    ctx->pc = 0x43E170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E170u;
        // 0x43e174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E178u;
}
