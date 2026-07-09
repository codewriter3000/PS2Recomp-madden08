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

// Function: FUN_0078e5f8
// Address: 0x78e5f8 - 0x78e6a0
void FUN_0078e5f8_0x78e5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078e5f8_0x78e5f8");
#endif

    switch (ctx->pc) {
        case 0x78e694u: goto label_78e694;
        default: break;
    }

    ctx->pc = 0x78e5f8u;

    // 0x78e5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78e5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78e5fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x78e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x78e600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78e600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78e604: 0x3442d010  ori         $v0, $v0, 0xD010
    ctx->pc = 0x78e604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53264);
    // 0x78e608: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x78e608u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x78e60c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x78e60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x78e610: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x78e610u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x78e614: 0x25085600  addiu       $t0, $t0, 0x5600
    ctx->pc = 0x78e614u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 22016));
    // 0x78e618: 0x3463d080  ori         $v1, $v1, 0xD080
    ctx->pc = 0x78e618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53376);
    // 0x78e61c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x78e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x78e620: 0xad041b1c  sw          $a0, 0x1B1C($t0)
    ctx->pc = 0x78e620u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x94711Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94711Cu, _value); } while (0);
    // 0x78e624: 0x3442d020  ori         $v0, $v0, 0xD020
    ctx->pc = 0x78e624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53280);
    // 0x78e628: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x78e628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x78e62c: 0x3c0c0095  lui         $t4, 0x95
    ctx->pc = 0x78e62cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)149 << 16));
    // 0x78e630: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x78e630u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000D080u));
    // 0x78e634: 0x34a5d410  ori         $a1, $a1, 0xD410
    ctx->pc = 0x78e634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54288);
    // 0x78e638: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x78e638u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x78e63c: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x78e63cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x78e640: 0xad041b20  sw          $a0, 0x1B20($t0)
    ctx->pc = 0x78e640u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x947120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x947120u, _value); } while (0);
    // 0x78e644: 0x356bd430  ori         $t3, $t3, 0xD430
    ctx->pc = 0x78e644u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)54320);
    // 0x78e648: 0x354ad480  ori         $t2, $t2, 0xD480
    ctx->pc = 0x78e648u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)54400);
    // 0x78e64c: 0x3c091000  lui         $t1, 0x1000
    ctx->pc = 0x78e64cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4096 << 16));
    // 0x78e650: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78e650u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000D020u));
    // 0x78e654: 0x3529d420  ori         $t1, $t1, 0xD420
    ctx->pc = 0x78e654u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)54304);
    // 0x78e658: 0x95061aae  lhu         $a2, 0x1AAE($t0)
    ctx->pc = 0x78e658u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x9470AEu));
    // 0x78e65c: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x78e65cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x78e660: 0xad031b24  sw          $v1, 0x1B24($t0)
    ctx->pc = 0x78e660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x947124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x947124u, _value); } while (0);
    // 0x78e664: 0x63102  srl         $a2, $a2, 4
    ctx->pc = 0x78e664u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x78e668: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x78e668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78e66c: 0x8d840254  lw          $a0, 0x254($t4)
    ctx->pc = 0x78e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 596)));
    // 0x78e670: 0xad031b28  sw          $v1, 0x1B28($t0)
    ctx->pc = 0x78e670u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 6952), GPR_U32(ctx, 3));
    // 0x78e674: 0x8d051b38  lw          $a1, 0x1B38($t0)
    ctx->pc = 0x78e674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 6968)));
    // 0x78e678: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x78e678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x78e67c: 0xad021b2c  sw          $v0, 0x1B2C($t0)
    ctx->pc = 0x78e67cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 6956), GPR_U32(ctx, 2));
    // 0x78e680: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x78e680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x78e684: 0xad031b30  sw          $v1, 0x1B30($t0)
    ctx->pc = 0x78e684u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 6960), GPR_U32(ctx, 3));
    // 0x78e688: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x78e688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x78e68c: 0xc1e6770  jal         func_799DC0
    ctx->pc = 0x78E68Cu;
    SET_GPR_U32(ctx, 31, 0x78E694u);
    ctx->pc = 0x78E690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E68Cu;
    // 0x78e690: 0xad021b34  sw          $v0, 0x1B34($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 6964), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799DC0u, 0x78E68Cu, 0x78E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E694u;
label_78e694:
    // 0x78e694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78e694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e698: 0x3e00008  jr          $ra
    ctx->pc = 0x78E698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E698u;
        // 0x78e69c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E6A0u;
}
