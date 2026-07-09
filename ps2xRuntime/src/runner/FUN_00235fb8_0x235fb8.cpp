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

// Function: FUN_00235fb8
// Address: 0x235fb8 - 0x236018
void FUN_00235fb8_0x235fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235fb8_0x235fb8");
#endif

    switch (ctx->pc) {
        case 0x235fc8u: goto label_235fc8;
        case 0x235ffcu: goto label_235ffc;
        default: break;
    }

    ctx->pc = 0x235fb8u;

    // 0x235fb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x235fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x235fbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x235fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x235fc0: 0xc08d806  jal         func_236018
    ctx->pc = 0x235FC0u;
    SET_GPR_U32(ctx, 31, 0x235FC8u);
    ctx->pc = 0x236018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236018u, 0x235FC0u, 0x235FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FC8u;
label_235fc8:
    // 0x235fc8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x235fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x235fcc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x235fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x235fd0: 0x24834820  addiu       $v1, $a0, 0x4820
    ctx->pc = 0x235fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18464));
    // 0x235fd4: 0xac804820  sw          $zero, 0x4820($a0)
    ctx->pc = 0x235fd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884820u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884820u, _value); } while (0);
    // 0x235fd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x235fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x235fdc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x235fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x235fe0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x235fe0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884828u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884828u, _value); } while (0);
    // 0x235fe4: 0x24a59890  addiu       $a1, $a1, -0x6770
    ctx->pc = 0x235fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940816));
    // 0x235fe8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x235fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235fec: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x235fecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884824u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884824u, _value); } while (0);
    // 0x235ff0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x235ff0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88482Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88482Cu, _value); } while (0);
    // 0x235ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x235FF4u;
    SET_GPR_U32(ctx, 31, 0x235FFCu);
    ctx->pc = 0x235FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235FF4u;
    // 0x235ff8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x235FF4u, 0x235FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FFCu;
label_235ffc:
    // 0x235ffc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x235FFCu;
    {
        const bool branch_taken_0x235ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235ffc) {
            ctx->pc = 0x236000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235FFCu;
            // 0x236000: 0xaf80dd5c  sw          $zero, -0x22A4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294958428), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23600Cu;
            goto label_23600c;
        }
    }
    ctx->pc = 0x236004u;
    // 0x236004: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x236004u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236008: 0xaf82dd5c  sw          $v0, -0x22A4($gp)
    ctx->pc = 0x236008u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958428), GPR_U32(ctx, 2));
label_23600c:
    // 0x23600c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23600cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236010: 0x3e00008  jr          $ra
    ctx->pc = 0x236010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236010u;
        // 0x236014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236018u;
}
