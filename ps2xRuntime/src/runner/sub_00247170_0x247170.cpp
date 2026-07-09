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

// Function: sub_00247170
// Address: 0x247170 - 0x2471e8
void sub_00247170_0x247170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247170_0x247170");
#endif

    switch (ctx->pc) {
        case 0x24719cu: goto label_24719c;
        case 0x2471a4u: goto label_2471a4;
        case 0x2471c4u: goto label_2471c4;
        default: break;
    }

    ctx->pc = 0x247170u;

    // 0x247170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x247170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x247174: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x247174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x247178: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x247178u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x24717c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24717cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x247180: 0x8e020940  lw          $v0, 0x940($s0)
    ctx->pc = 0x247180u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x940940u));
    // 0x247184: 0x26110940  addiu       $s1, $s0, 0x940
    ctx->pc = 0x247184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x247188: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24718c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24718Cu;
    {
        const bool branch_taken_0x24718c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x247190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24718Cu;
        // 0x247190: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24718c) {
            ctx->pc = 0x24719Cu;
            goto label_24719c;
        }
    }
    ctx->pc = 0x247194u;
    // 0x247194: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x247194u;
    SET_GPR_U32(ctx, 31, 0x24719Cu);
    ctx->pc = 0x247198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247194u;
    // 0x247198: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x247194u, 0x24719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24719Cu;
label_24719c:
    // 0x24719c: 0xc070be2  jal         func_1C2F88
    ctx->pc = 0x24719Cu;
    SET_GPR_U32(ctx, 31, 0x2471A4u);
    ctx->pc = 0x1C2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2F88u, 0x24719Cu, 0x2471A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2471A4u;
label_2471a4:
    // 0x2471a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2471a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2471a8: 0xae000940  sw          $zero, 0x940($s0)
    ctx->pc = 0x2471a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2368), GPR_U32(ctx, 0));
    // 0x2471ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2471acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2471b0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2471b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2471b4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2471b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2471b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2471b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2471bc: 0xc070076  jal         func_1C01D8
    ctx->pc = 0x2471BCu;
    SET_GPR_U32(ctx, 31, 0x2471C4u);
    ctx->pc = 0x2471C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2471BCu;
    // 0x2471c0: 0xa6200004  sh          $zero, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C01D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C01D8u, 0x2471BCu, 0x2471C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2471C4u;
label_2471c4:
    // 0x2471c4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2471c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2471c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2471c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2471cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2471ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2471d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2471d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2471d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2471d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2471d8: 0xac232ea0  sw          $v1, 0x2EA0($at)
    ctx->pc = 0x2471d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912EA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EA0u, _value); } while (0);
    // 0x2471dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2471DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2471E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2471DCu;
        // 0x2471e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2471DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2471E4u;
    // 0x2471e4: 0x0  nop
    ctx->pc = 0x2471e4u;
    // NOP
}
