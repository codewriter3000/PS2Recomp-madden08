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

// Function: FUN_004678b8
// Address: 0x4678b8 - 0x467930
void FUN_004678b8_0x4678b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004678b8_0x4678b8");
#endif

    switch (ctx->pc) {
        case 0x4678ecu: goto label_4678ec;
        case 0x4678f8u: goto label_4678f8;
        case 0x467904u: goto label_467904;
        case 0x467918u: goto label_467918;
        default: break;
    }

    ctx->pc = 0x4678b8u;

    // 0x4678b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4678b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4678bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4678bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4678c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4678c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4678c4: 0x24425b70  addiu       $v0, $v0, 0x5B70
    ctx->pc = 0x4678c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23408));
    // 0x4678c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4678c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4678cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4678ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4678d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4678d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4678d4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4678d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4678d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4678d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4678dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4678dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4678e0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4678e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4678e4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4678E4u;
    SET_GPR_U32(ctx, 31, 0x4678ECu);
    ctx->pc = 0x4678E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4678E4u;
    // 0x4678e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4678E4u, 0x4678ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4678ECu;
label_4678ec:
    // 0x4678ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4678ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4678f0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4678F0u;
    SET_GPR_U32(ctx, 31, 0x4678F8u);
    ctx->pc = 0x4678F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4678F0u;
    // 0x4678f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4678F0u, 0x4678F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4678F8u;
label_4678f8:
    // 0x4678f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4678f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4678fc: 0xc115cda  jal         func_457368
    ctx->pc = 0x4678FCu;
    SET_GPR_U32(ctx, 31, 0x467904u);
    ctx->pc = 0x467900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4678FCu;
    // 0x467900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4678FCu, 0x467904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467904u;
label_467904:
    // 0x467904: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467904u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467908: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467908u;
    {
        const bool branch_taken_0x467908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467908u;
        // 0x46790c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467908) {
            ctx->pc = 0x46791Cu;
            goto label_46791c;
        }
    }
    ctx->pc = 0x467910u;
    // 0x467910: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467910u;
    SET_GPR_U32(ctx, 31, 0x467918u);
    ctx->pc = 0x467914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467910u;
    // 0x467914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467910u, 0x467918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467918u;
label_467918:
    // 0x467918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46791c:
    // 0x46791c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46791cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467920: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467928: 0x3e00008  jr          $ra
    ctx->pc = 0x467928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467928u;
        // 0x46792c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467930u;
}
