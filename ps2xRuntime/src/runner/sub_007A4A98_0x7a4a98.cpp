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

// Function: sub_007A4A98
// Address: 0x7a4a98 - 0x7a4b08
void sub_007A4A98_0x7a4a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4A98_0x7a4a98");
#endif

    ctx->pc = 0x7a4a98u;

    // 0x7a4a98: 0x3c02f22d  lui         $v0, 0xF22D
    ctx->pc = 0x7a4a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61997 << 16));
    // 0x7a4a9c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7a4a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7a4aa0: 0x34420e56  ori         $v0, $v0, 0xE56
    ctx->pc = 0x7a4aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x7a4aa4: 0x3c039604  lui         $v1, 0x9604
    ctx->pc = 0x7a4aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38404 << 16));
    // 0x7a4aa8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a4aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a4aac: 0x34631893  ori         $v1, $v1, 0x1893
    ctx->pc = 0x7a4aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6291);
    // 0x7a4ab0: 0xaca4c5a0  sw          $a0, -0x3A60($a1)
    ctx->pc = 0x7a4ab0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C5A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C5A0u, _value); } while (0);
    // 0x7a4ab4: 0x3c023df3  lui         $v0, 0x3DF3
    ctx->pc = 0x7a4ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15859 << 16));
    // 0x7a4ab8: 0x24a5c5a0  addiu       $a1, $a1, -0x3A60
    ctx->pc = 0x7a4ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952352));
    // 0x7a4abc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a4abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a4ac0: 0x3442b646  ori         $v0, $v0, 0xB646
    ctx->pc = 0x7a4ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46662);
    // 0x7a4ac4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x7a4ac4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C5A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C5A4u, _value); } while (0);
    // 0x7a4ac8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a4acc: 0x3c0340dd  lui         $v1, 0x40DD
    ctx->pc = 0x7a4accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16605 << 16));
    // 0x7a4ad0: 0x3463e76d  ori         $v1, $v1, 0xE76D
    ctx->pc = 0x7a4ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)59245);
    // 0x7a4ad4: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x7a4ad4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C5A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C5A8u, _value); } while (0);
    // 0x7a4ad8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a4ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a4adc: 0x3c029732  lui         $v0, 0x9732
    ctx->pc = 0x7a4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38706 << 16));
    // 0x7a4ae0: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x7a4ae0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C5ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C5ACu, _value); } while (0);
    // 0x7a4ae4: 0x34427ae1  ori         $v0, $v0, 0x7AE1
    ctx->pc = 0x7a4ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31457);
    // 0x7a4ae8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a4ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a4aec: 0x3c03d1a9  lui         $v1, 0xD1A9
    ctx->pc = 0x7a4aecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53673 << 16));
    // 0x7a4af0: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x7a4af0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C5B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C5B0u, _value); } while (0);
    // 0x7a4af4: 0x3463fbe7  ori         $v1, $v1, 0xFBE7
    ctx->pc = 0x7a4af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64487);
    // 0x7a4af8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a4af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a4afc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4AFCu;
        // 0x7a4b00: 0xaca40014  sw          $a0, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4B04u;
    // 0x7a4b04: 0x0  nop
    ctx->pc = 0x7a4b04u;
    // NOP
}
