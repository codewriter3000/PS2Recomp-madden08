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

// Function: sub_00642538
// Address: 0x642538 - 0x642590
void sub_00642538_0x642538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642538_0x642538");
#endif

    switch (ctx->pc) {
        case 0x642580u: goto label_642580;
        default: break;
    }

    ctx->pc = 0x642538u;

    // 0x642538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x642538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64253c: 0x3c0a0093  lui         $t2, 0x93
    ctx->pc = 0x64253cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)147 << 16));
    // 0x642540: 0x30a9ffff  andi        $t1, $a1, 0xFFFF
    ctx->pc = 0x642540u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x642544: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x642544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x642548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64254c: 0x25421f28  addiu       $v0, $t2, 0x1F28
    ctx->pc = 0x64254cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 7976));
    // 0x642550: 0xad401f28  sw          $zero, 0x1F28($t2)
    ctx->pc = 0x642550u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F28u, _value); } while (0);
    // 0x642554: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x642554u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x642558: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x642558u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x64255c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64255cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x642560: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x642560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642564: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x642564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x931F30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F30u, _value); } while (0);
    // 0x642568: 0x24a54f08  addiu       $a1, $a1, 0x4F08
    ctx->pc = 0x642568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20232));
    // 0x64256c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64256cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642574: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x642574u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x931F2Cu, _value); } while (0);
    // 0x642578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642578u;
    SET_GPR_U32(ctx, 31, 0x642580u);
    ctx->pc = 0x64257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642578u;
    // 0x64257c: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642578u, 0x642580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642580u;
label_642580:
    // 0x642580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642584: 0x3e00008  jr          $ra
    ctx->pc = 0x642584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642584u;
        // 0x642588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64258Cu;
    // 0x64258c: 0x0  nop
    ctx->pc = 0x64258cu;
    // NOP
}
