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

// Function: sub_0049E608
// Address: 0x49e608 - 0x49e6b8
void sub_0049E608_0x49e608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E608_0x49e608");
#endif

    switch (ctx->pc) {
        case 0x49e640u: goto label_49e640;
        case 0x49e668u: goto label_49e668;
        case 0x49e680u: goto label_49e680;
        case 0x49e698u: goto label_49e698;
        default: break;
    }

    ctx->pc = 0x49e608u;

    // 0x49e608: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49e608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49e60c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49e60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49e610: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49e610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49e614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49e614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e618: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49e618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49e61c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49e61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e620: 0x92020144  lbu         $v0, 0x144($s0)
    ctx->pc = 0x49e620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x49e624: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x49E624u;
    {
        const bool branch_taken_0x49e624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E624u;
        // 0x49e628: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e624) {
            ctx->pc = 0x49E65Cu;
            goto label_49e65c;
        }
    }
    ctx->pc = 0x49E62Cu;
    // 0x49e62c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x49e62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x49e630: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49e630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49e634: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49e634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49e638: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x49e638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x49e63c: 0x26030030  addiu       $v1, $s0, 0x30
    ctx->pc = 0x49e63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_49e640:
    // 0x49e640: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x49e640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x49e644: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x49e644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x49e648: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x49e648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x49e64c: 0x92020144  lbu         $v0, 0x144($s0)
    ctx->pc = 0x49e64cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x49e650: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x49e650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49e654: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x49E654u;
    {
        const bool branch_taken_0x49e654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E654u;
        // 0x49e658: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e654) {
            ctx->pc = 0x49E640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49e640;
        }
    }
    ctx->pc = 0x49E65Cu;
label_49e65c:
    // 0x49e65c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e660: 0xc1271b6  jal         func_49C6D8
    ctx->pc = 0x49E660u;
    SET_GPR_U32(ctx, 31, 0x49E668u);
    ctx->pc = 0x49E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E660u;
    // 0x49e664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C6D8u, 0x49E660u, 0x49E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E668u;
label_49e668:
    // 0x49e668: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x49E668u;
    {
        const bool branch_taken_0x49e668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E668u;
        // 0x49e66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e668) {
            ctx->pc = 0x49E69Cu;
            goto label_49e69c;
        }
    }
    ctx->pc = 0x49E670u;
    // 0x49e670: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49e670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e674: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x49e674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49e678: 0xc127676  jal         func_49D9D8
    ctx->pc = 0x49E678u;
    SET_GPR_U32(ctx, 31, 0x49E680u);
    ctx->pc = 0x49E67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E678u;
    // 0x49e67c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49D9D8u, 0x49E678u, 0x49E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E680u;
label_49e680:
    // 0x49e680: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49E680u;
    {
        const bool branch_taken_0x49e680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E680u;
        // 0x49e684: 0x97a60030  lhu         $a2, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e680) {
            ctx->pc = 0x49E69Cu;
            goto label_49e69c;
        }
    }
    ctx->pc = 0x49E688u;
    // 0x49e688: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e68c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49e68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e690: 0xc127822  jal         func_49E088
    ctx->pc = 0x49E690u;
    SET_GPR_U32(ctx, 31, 0x49E698u);
    ctx->pc = 0x49E694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E690u;
    // 0x49e694: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E088u, 0x49E690u, 0x49E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E698u;
label_49e698:
    // 0x49e698: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x49e698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49e69c:
    // 0x49e69c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49e69cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e6a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49e6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49e6a4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49e6a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49e6a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49e6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x49E6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E6ACu;
        // 0x49e6b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E6B4u;
    // 0x49e6b4: 0x0  nop
    ctx->pc = 0x49e6b4u;
    // NOP
}
