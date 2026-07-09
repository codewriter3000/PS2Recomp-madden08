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

// Function: sub_007C0190
// Address: 0x7c0190 - 0x7c0240
void sub_007C0190_0x7c0190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0190_0x7c0190");
#endif

    ctx->pc = 0x7c0190u;

    // 0x7c0190: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7c0190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7c0194: 0x3c080095  lui         $t0, 0x95
    ctx->pc = 0x7c0194u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)149 << 16));
    // 0x7c0198: 0x24497e30  addiu       $t1, $v0, 0x7E30
    ctx->pc = 0x7c0198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 32304));
    // 0x7c019c: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x7c019cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x957E40u));
    // 0x7c01a0: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x7c01a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x7c01a4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7c01a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7c01a8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7c01a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7c01ac: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7c01acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7c01b0: 0xdd220010  ld          $v0, 0x10($t1)
    ctx->pc = 0x7c01b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x7c01b4: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x7c01b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
    // 0x7c01b8: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x7c01b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x7c01bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c01bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c01c0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7c01c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7c01c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c01c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c01cc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7c01ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7c01d0: 0x91037a40  lbu         $v1, 0x7A40($t0)
    ctx->pc = 0x7c01d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 31296)));
    // 0x7c01d4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7C01D4u;
    {
        const bool branch_taken_0x7c01d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C01D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C01D4u;
        // 0x7c01d8: 0x9d230014  lwu         $v1, 0x14($t1) (Delay Slot)
        SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 9), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c01d4) {
            ctx->pc = 0x7C0204u;
            goto label_7c0204;
        }
    }
    ctx->pc = 0x7C01DCu;
    // 0x7c01dc: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x7c01dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x7c01e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7c01e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7c01e4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7c01e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7c01e8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7c01e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7c01ec: 0x95220016  lhu         $v0, 0x16($t1)
    ctx->pc = 0x7c01ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 22)));
    // 0x7c01f0: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x7c01f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x7c01f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c01f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c01f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7c01f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7c01fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7C01FCu;
    {
        const bool branch_taken_0x7c01fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C01FCu;
        // 0x7c0200: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c01fc) {
            ctx->pc = 0x7C0230u;
            goto label_7c0230;
        }
    }
    ctx->pc = 0x7C0204u;
label_7c0204:
    // 0x7c0204: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x7c0204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x7c0208: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7c0208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7c020c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7c020cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7c0210: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x7c0210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7c0214: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7c0214u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7c0218: 0x95220016  lhu         $v0, 0x16($t1)
    ctx->pc = 0x7c0218u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 22)));
    // 0x7c021c: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x7c021cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x7c0220: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c0220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c0224: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7c0224u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7c0228: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7c0228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7c022c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c022cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c0230:
    // 0x7c0230: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c0230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c0234: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0234u;
        // 0x7c0238: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C023Cu;
    // 0x7c023c: 0x0  nop
    ctx->pc = 0x7c023cu;
    // NOP
}
