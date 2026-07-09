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

// Function: FUN_00355220
// Address: 0x355220 - 0x35529c
void FUN_00355220_0x355220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355220_0x355220");
#endif

    switch (ctx->pc) {
        case 0x355268u: goto label_355268;
        case 0x355274u: goto label_355274;
        case 0x355288u: goto label_355288;
        default: break;
    }

    ctx->pc = 0x355220u;

    // 0x355220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x355224: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x355228: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35522c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35522cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x355230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x355234: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x355234u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x355238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35523c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35523cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355240: 0x24429210  addiu       $v0, $v0, -0x6DF0
    ctx->pc = 0x355240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939152));
    // 0x355244: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x355244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
    // 0x355248: 0x24c69240  addiu       $a2, $a2, -0x6DC0
    ctx->pc = 0x355248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939200));
    // 0x35524c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35524cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355250: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355250u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x355254: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x355254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x355258: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x355258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x35525c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35525cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355260: 0xc117162  jal         func_45C588
    ctx->pc = 0x355260u;
    SET_GPR_U32(ctx, 31, 0x355268u);
    ctx->pc = 0x355264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355260u;
    // 0x355264: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x355260u, 0x355268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355268u;
label_355268:
    // 0x355268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x355268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35526c: 0xc119704  jal         func_465C10
    ctx->pc = 0x35526Cu;
    SET_GPR_U32(ctx, 31, 0x355274u);
    ctx->pc = 0x355270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35526Cu;
    // 0x355270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x35526Cu, 0x355274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355274u;
label_355274:
    // 0x355274: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x355278: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x355278u;
    {
        const bool branch_taken_0x355278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355278u;
        // 0x35527c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355278) {
            ctx->pc = 0x35528Cu;
            goto label_35528c;
        }
    }
    ctx->pc = 0x355280u;
    // 0x355280: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x355280u;
    SET_GPR_U32(ctx, 31, 0x355288u);
    ctx->pc = 0x355284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355280u;
    // 0x355284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355280u, 0x355288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355288u;
label_355288:
    // 0x355288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35528c:
    // 0x35528c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35528cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x355290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x355294: 0x3e00008  jr          $ra
    ctx->pc = 0x355294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355294u;
        // 0x355298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35529Cu;
}
