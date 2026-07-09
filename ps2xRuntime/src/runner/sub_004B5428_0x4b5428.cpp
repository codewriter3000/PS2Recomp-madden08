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

// Function: sub_004B5428
// Address: 0x4b5428 - 0x4b5490
void sub_004B5428_0x4b5428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B5428_0x4b5428");
#endif

    switch (ctx->pc) {
        case 0x4b545cu: goto label_4b545c;
        case 0x4b5478u: goto label_4b5478;
        default: break;
    }

    ctx->pc = 0x4b5428u;

    // 0x4b5428: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b5428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b542c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4b542cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b5430: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b5430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b5434: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b5434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b5438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b5438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b543c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b543cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b5440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b5444: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4b5444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5448: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x4b5448u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x4b544c: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x4b544cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b5450: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4b5450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b5454: 0xc14e206  jal         func_538818
    ctx->pc = 0x4B5454u;
    SET_GPR_U32(ctx, 31, 0x4B545Cu);
    ctx->pc = 0x4B5458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5454u;
    // 0x4b5458: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4B5454u, 0x4B545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B545Cu;
label_4b545c:
    // 0x4b545c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b5460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b5460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5464: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4b5464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4b5468: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4b5468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b546c: 0x94450006  lhu         $a1, 0x6($v0)
    ctx->pc = 0x4b546cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b5470: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4B5470u;
    SET_GPR_U32(ctx, 31, 0x4B5478u);
    ctx->pc = 0x4B5474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5470u;
    // 0x4b5474: 0x30a57fff  andi        $a1, $a1, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4B5470u, 0x4B5478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5478u;
label_4b5478:
    // 0x4b5478: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b5478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b547c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b547cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b5480: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b5480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b5484: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5484u;
        // 0x4b5488: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B548Cu;
    // 0x4b548c: 0x0  nop
    ctx->pc = 0x4b548cu;
    // NOP
}
