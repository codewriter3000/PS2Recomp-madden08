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

// Function: sub_003968B8
// Address: 0x3968b8 - 0x396940
void sub_003968B8_0x3968b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003968B8_0x3968b8");
#endif

    switch (ctx->pc) {
        case 0x3968ecu: goto label_3968ec;
        case 0x3968f8u: goto label_3968f8;
        case 0x396904u: goto label_396904;
        case 0x396918u: goto label_396918;
        default: break;
    }

    ctx->pc = 0x3968b8u;

    // 0x3968b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3968b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3968bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3968bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3968c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3968c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3968c4: 0x2442efd0  addiu       $v0, $v0, -0x1030
    ctx->pc = 0x3968c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963152));
    // 0x3968c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3968c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3968cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3968ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3968d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3968d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3968d4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3968d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3968d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3968d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3968dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3968dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3968e0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3968e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3968e4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x3968E4u;
    SET_GPR_U32(ctx, 31, 0x3968ECu);
    ctx->pc = 0x3968E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3968E4u;
    // 0x3968e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3968E4u, 0x3968ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3968ECu;
label_3968ec:
    // 0x3968ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3968ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3968f0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x3968F0u;
    SET_GPR_U32(ctx, 31, 0x3968F8u);
    ctx->pc = 0x3968F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3968F0u;
    // 0x3968f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3968F0u, 0x3968F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3968F8u;
label_3968f8:
    // 0x3968f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3968f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3968fc: 0xc115cda  jal         func_457368
    ctx->pc = 0x3968FCu;
    SET_GPR_U32(ctx, 31, 0x396904u);
    ctx->pc = 0x396900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3968FCu;
    // 0x396900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3968FCu, 0x396904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396904u;
label_396904:
    // 0x396904: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396904u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396908: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396908u;
    {
        const bool branch_taken_0x396908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x39690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396908u;
        // 0x39690c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396908) {
            ctx->pc = 0x39691Cu;
            goto label_39691c;
        }
    }
    ctx->pc = 0x396910u;
    // 0x396910: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396910u;
    SET_GPR_U32(ctx, 31, 0x396918u);
    ctx->pc = 0x396914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396910u;
    // 0x396914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396910u, 0x396918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396918u;
label_396918:
    // 0x396918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x396918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39691c:
    // 0x39691c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39691cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x396920: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x396920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396928: 0x3e00008  jr          $ra
    ctx->pc = 0x396928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396928u;
        // 0x39692c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396930u;
    // 0x396930: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x396930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x396934: 0x0  nop
    ctx->pc = 0x396934u;
    // NOP
    // 0x396938: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x396938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x39693c: 0x0  nop
    ctx->pc = 0x39693cu;
    // NOP
}
