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

// Function: FUN_00508790
// Address: 0x508790 - 0x508840
void FUN_00508790_0x508790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508790_0x508790");
#endif

    switch (ctx->pc) {
        case 0x5087f8u: goto label_5087f8;
        case 0x508808u: goto label_508808;
        case 0x508830u: goto label_508830;
        default: break;
    }

    ctx->pc = 0x508790u;

    // 0x508790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x508790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x508794: 0x3c02ff8a  lui         $v0, 0xFF8A
    ctx->pc = 0x508794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65418 << 16));
    // 0x508798: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x508798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x50879c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x50879cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x5087a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5087a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5087a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5087a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5087a8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5087a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5087ac: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x5087acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x5087b0: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5087b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5087b4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5087b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5087b8: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x5087b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x5087bc: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x5087bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x5087c0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5087c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5087c4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5087c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5087c8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5087C8u;
    {
        const bool branch_taken_0x5087c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5087CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5087C8u;
        // 0x5087cc: 0x3c02000a  lui         $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5087c8) {
            ctx->pc = 0x5087F0u;
            goto label_5087f0;
        }
    }
    ctx->pc = 0x5087D0u;
    // 0x5087d0: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x5087d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x5087d4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x5087d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5087d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5087D8u;
    {
        const bool branch_taken_0x5087d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5087DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5087D8u;
        // 0x5087dc: 0x3c0200f5  lui         $v0, 0xF5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)245 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5087d8) {
            ctx->pc = 0x5087F0u;
            goto label_5087f0;
        }
    }
    ctx->pc = 0x5087E0u;
    // 0x5087e0: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x5087e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x5087e4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x5087e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5087e8: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5087E8u;
    {
        const bool branch_taken_0x5087e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5087e8) {
            ctx->pc = 0x5087ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5087E8u;
            // 0x5087ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508834u;
            goto label_508834;
        }
    }
    ctx->pc = 0x5087F0u;
label_5087f0:
    // 0x5087f0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5087F0u;
    SET_GPR_U32(ctx, 31, 0x5087F8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5087F0u, 0x5087F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5087F8u;
label_5087f8:
    // 0x5087f8: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5087F8u;
    {
        const bool branch_taken_0x5087f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5087f8) {
            ctx->pc = 0x5087FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5087F8u;
            // 0x5087fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508834u;
            goto label_508834;
        }
    }
    ctx->pc = 0x508800u;
    // 0x508800: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x508800u;
    SET_GPR_U32(ctx, 31, 0x508808u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x508800u, 0x508808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508808u;
label_508808:
    // 0x508808: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x508808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50880c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x50880Cu;
    {
        const bool branch_taken_0x50880c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50880c) {
            ctx->pc = 0x508810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50880Cu;
            // 0x508810: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508834u;
            goto label_508834;
        }
    }
    ctx->pc = 0x508814u;
    // 0x508814: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x508814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x508818: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x508818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50881c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50881cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508820: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x508820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x508824: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x508824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x508828: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x508828u;
    SET_GPR_U32(ctx, 31, 0x508830u);
    ctx->pc = 0x50882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508828u;
    // 0x50882c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x508828u, 0x508830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508830u;
label_508830:
    // 0x508830: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x508830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_508834:
    // 0x508834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x508834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x508838: 0x3e00008  jr          $ra
    ctx->pc = 0x508838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508838u;
        // 0x50883c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508840u;
}
