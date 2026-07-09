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

// Function: sub_0026D970
// Address: 0x26d970 - 0x26da78
void sub_0026D970_0x26d970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D970_0x26d970");
#endif

    switch (ctx->pc) {
        case 0x26d9fcu: goto label_26d9fc;
        case 0x26da44u: goto label_26da44;
        default: break;
    }

    ctx->pc = 0x26d970u;

    // 0x26d970: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x26d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x26d974: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x26d974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x26d978: 0x8fac0120  lw          $t4, 0x120($sp)
    ctx->pc = 0x26d978u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x26d97c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26d980: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x26d980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
    // 0x26d984: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x26d984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x26d988: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x26d988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x26d98c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x26d98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26d990: 0xafaa004c  sw          $t2, 0x4C($sp)
    ctx->pc = 0x26d990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 10));
    // 0x26d994: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x26d994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x26d998: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x26d998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x26d99c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x26d99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x26d9a0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x26d9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x26d9a4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x26d9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x26d9a8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x26d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x26d9ac: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x26d9acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d9b0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x26d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x26d9b4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x26d9b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d9b8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x26d9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x26d9bc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x26d9bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d9c0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x26d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x26d9c4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x26d9c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d9c8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x26d9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x26d9cc: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x26d9ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d9d0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x26d9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x26d9d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d9d8: 0xa44c0004  sh          $t4, 0x4($v0)
    ctx->pc = 0x26d9d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x9410C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9410C4u, _value); } while (0);
    // 0x26d9dc: 0x24a5cec8  addiu       $a1, $a1, -0x3138
    ctx->pc = 0x26d9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954696));
    // 0x26d9e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26d9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d9e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d9e8: 0x8fb000f0  lw          $s0, 0xF0($sp)
    ctx->pc = 0x26d9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x26d9ec: 0x8fb100f8  lw          $s1, 0xF8($sp)
    ctx->pc = 0x26d9ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x26d9f0: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x26d9f0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x26d9f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D9F4u;
    SET_GPR_U32(ctx, 31, 0x26D9FCu);
    ctx->pc = 0x26D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D9F4u;
    // 0x26d9f8: 0x8fb30108  lw          $s3, 0x108($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D9F4u, 0x26D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D9FCu;
label_26d9fc:
    // 0x26d9fc: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x26d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x26da00: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x26da00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26da04: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x26da04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26da08: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x26da08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26da0c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x26da0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x26da10: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x26da10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26da14: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x26da14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x26da18: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x26da18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26da1c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x26da1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x26da20: 0x8faa0048  lw          $t2, 0x48($sp)
    ctx->pc = 0x26da20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26da24: 0x8fab004c  lw          $t3, 0x4C($sp)
    ctx->pc = 0x26da24u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26da28: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x26da28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x26da2c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x26da2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x26da30: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x26da30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x26da34: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x26da34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x26da38: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x26da38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x26da3c: 0xc09b5ce  jal         func_26D738
    ctx->pc = 0x26DA3Cu;
    SET_GPR_U32(ctx, 31, 0x26DA44u);
    ctx->pc = 0x26DA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DA3Cu;
    // 0x26da40: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D738u, 0x26DA3Cu, 0x26DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DA44u;
label_26da44:
    // 0x26da44: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x26da44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x26da48: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x26da48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x26da4c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x26da4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26da50: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x26da50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26da54: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x26da54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26da58: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x26da58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26da5c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x26da5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26da60: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x26da60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26da64: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x26da64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26da68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x26da68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26da6c: 0x3e00008  jr          $ra
    ctx->pc = 0x26DA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DA6Cu;
        // 0x26da70: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26DA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26DA74u;
    // 0x26da74: 0x0  nop
    ctx->pc = 0x26da74u;
    // NOP
}
