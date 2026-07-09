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

// Function: sub_0032A208
// Address: 0x32a208 - 0x32a310
void sub_0032A208_0x32a208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A208_0x32a208");
#endif

    ctx->pc = 0x32a208u;

    // 0x32a208: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x32a208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a20c: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x32a20cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x32a210: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32A210u;
    {
        const bool branch_taken_0x32a210 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x32A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A210u;
        // 0x32a214: 0x90e40000  lbu         $a0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a210) {
            ctx->pc = 0x32A224u;
            goto label_32a224;
        }
    }
    ctx->pc = 0x32A218u;
    // 0x32a218: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x32a218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a21c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x32A21Cu;
    {
        const bool branch_taken_0x32a21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A21Cu;
        // 0x32a220: 0x24e40001  addiu       $a0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a21c) {
            ctx->pc = 0x32A2B8u;
            goto label_32a2b8;
        }
    }
    ctx->pc = 0x32A224u;
label_32a224:
    // 0x32a224: 0x308300e0  andi        $v1, $a0, 0xE0
    ctx->pc = 0x32a224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
    // 0x32a228: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x32a228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x32a22c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32A22Cu;
    {
        const bool branch_taken_0x32a22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x32A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A22Cu;
        // 0x32a230: 0x308300f0  andi        $v1, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a22c) {
            ctx->pc = 0x32A250u;
            goto label_32a250;
        }
    }
    ctx->pc = 0x32A234u;
    // 0x32a234: 0x3082001f  andi        $v0, $a0, 0x1F
    ctx->pc = 0x32a234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x32a238: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x32a238u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x32a23c: 0x23180  sll         $a2, $v0, 6
    ctx->pc = 0x32a23cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x32a240: 0x24e40002  addiu       $a0, $a3, 0x2
    ctx->pc = 0x32a240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x32a244: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x32a244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32a248: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x32A248u;
    {
        const bool branch_taken_0x32a248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A248u;
        // 0x32a24c: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a248) {
            ctx->pc = 0x32A2B8u;
            goto label_32a2b8;
        }
    }
    ctx->pc = 0x32A250u;
label_32a250:
    // 0x32a250: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x32a250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x32a254: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32A254u;
    {
        const bool branch_taken_0x32a254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x32A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A254u;
        // 0x32a258: 0x90e30001  lbu         $v1, 0x1($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a254) {
            ctx->pc = 0x32A284u;
            goto label_32a284;
        }
    }
    ctx->pc = 0x32A25Cu;
    // 0x32a25c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x32a25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x32a260: 0x90e80002  lbu         $t0, 0x2($a3)
    ctx->pc = 0x32a260u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x32a264: 0x23300  sll         $a2, $v0, 12
    ctx->pc = 0x32a264u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x32a268: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x32a268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32a26c: 0x24e40003  addiu       $a0, $a3, 0x3
    ctx->pc = 0x32a26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x32a270: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x32a270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x32a274: 0x3102003f  andi        $v0, $t0, 0x3F
    ctx->pc = 0x32a274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)63);
    // 0x32a278: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x32a278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x32a27c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x32A27Cu;
    {
        const bool branch_taken_0x32a27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A27Cu;
        // 0x32a280: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a27c) {
            ctx->pc = 0x32A2B8u;
            goto label_32a2b8;
        }
    }
    ctx->pc = 0x32A284u;
label_32a284:
    // 0x32a284: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x32a284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x32a288: 0x90e80002  lbu         $t0, 0x2($a3)
    ctx->pc = 0x32a288u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x32a28c: 0x23480  sll         $a2, $v0, 18
    ctx->pc = 0x32a28cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
    // 0x32a290: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x32a290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32a294: 0x90e40003  lbu         $a0, 0x3($a3)
    ctx->pc = 0x32a294u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x32a298: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x32a298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x32a29c: 0x3102003f  andi        $v0, $t0, 0x3F
    ctx->pc = 0x32a29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)63);
    // 0x32a2a0: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x32a2a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x32a2a4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x32a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x32a2a8: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x32a2a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x32a2ac: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x32a2acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x32a2b0: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x32a2b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x32a2b4: 0x24e40004  addiu       $a0, $a3, 0x4
    ctx->pc = 0x32a2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_32a2b8:
    // 0x32a2b8: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x32a2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x32a2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x32A2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A2BCu;
        // 0x32a2c0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A2C4u;
    // 0x32a2c4: 0x0  nop
    ctx->pc = 0x32a2c4u;
    // NOP
    // 0x32a2c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a2cc: 0x0  nop
    ctx->pc = 0x32a2ccu;
    // NOP
    // 0x32a2d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a2d4: 0x0  nop
    ctx->pc = 0x32a2d4u;
    // NOP
    // 0x32a2d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a2dc: 0x0  nop
    ctx->pc = 0x32a2dcu;
    // NOP
    // 0x32a2e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a2e4: 0x0  nop
    ctx->pc = 0x32a2e4u;
    // NOP
    // 0x32a2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x32A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A2E8u;
        // 0x32a2ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A2F0u;
    // 0x32a2f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a2f4: 0x0  nop
    ctx->pc = 0x32a2f4u;
    // NOP
    // 0x32a2f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a2fc: 0x0  nop
    ctx->pc = 0x32a2fcu;
    // NOP
    // 0x32a300: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a304: 0x0  nop
    ctx->pc = 0x32a304u;
    // NOP
    // 0x32a308: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a30c: 0x0  nop
    ctx->pc = 0x32a30cu;
    // NOP
}
