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

// Function: FUN_001b5178
// Address: 0x1b5178 - 0x1b5258
void FUN_001b5178_0x1b5178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b5178_0x1b5178");
#endif

    switch (ctx->pc) {
        case 0x1b51a8u: goto label_1b51a8;
        case 0x1b51d8u: goto label_1b51d8;
        case 0x1b51e0u: goto label_1b51e0;
        case 0x1b5200u: goto label_1b5200;
        default: break;
    }

    ctx->pc = 0x1b5178u;

    // 0x1b5178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b5178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b517c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b517cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5180: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1b5180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1b5184: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b5184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5188: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1b5188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1b518c: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x1b518cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b5190: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1b5190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1b5194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b5194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5198: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5198u;
    {
        const bool branch_taken_0x1b5198 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5198u;
        // 0x1b519c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5198) {
            ctx->pc = 0x1B51C4u;
            goto label_1b51c4;
        }
    }
    ctx->pc = 0x1B51A0u;
    // 0x1b51a0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1b51a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b51a4: 0x0  nop
    ctx->pc = 0x1b51a4u;
    // NOP
label_1b51a8:
    // 0x1b51a8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1b51a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b51ac: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x1b51acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1b51b0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b51b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b51b4: 0x91102b  sltu        $v0, $a0, $s1
    ctx->pc = 0x1b51b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b51b8: 0x0  nop
    ctx->pc = 0x1b51b8u;
    // NOP
    // 0x1b51bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B51BCu;
    {
        const bool branch_taken_0x1b51bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B51C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51BCu;
        // 0x1b51c0: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b51bc) {
            ctx->pc = 0x1B51A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b51a8;
        }
    }
    ctx->pc = 0x1B51C4u;
label_1b51c4:
    // 0x1b51c4: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B51C4u;
    {
        const bool branch_taken_0x1b51c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B51C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51C4u;
        // 0x1b51c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b51c4) {
            ctx->pc = 0x1B5234u;
            goto label_1b5234;
        }
    }
    ctx->pc = 0x1B51CCu;
    // 0x1b51cc: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x1b51ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b51d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b51d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b51d4: 0x0  nop
    ctx->pc = 0x1b51d4u;
    // NOP
label_1b51d8:
    // 0x1b51d8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B51D8u;
    SET_GPR_U32(ctx, 31, 0x1B51E0u);
    ctx->pc = 0x1B51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51D8u;
    // 0x1b51dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B51D8u, 0x1B51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51E0u;
label_1b51e0:
    // 0x1b51e0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b51e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b51e4: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x1b51e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1b51e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b51e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b51ec: 0x1073000c  beq         $v1, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x1B51ECu;
    {
        const bool branch_taken_0x1b51ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x1B51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51ECu;
        // 0x1b51f0: 0x26060001  addiu       $a2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b51ec) {
            ctx->pc = 0x1B5220u;
            goto label_1b5220;
        }
    }
    ctx->pc = 0x1B51F4u;
    // 0x1b51f4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1b51f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b51f8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1b51f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b51fc: 0x0  nop
    ctx->pc = 0x1b51fcu;
    // NOP
label_1b5200:
    // 0x1b5200: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b5200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b5204: 0x91182b  sltu        $v1, $a0, $s1
    ctx->pc = 0x1b5204u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b5208: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x1b5208u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x1b520c: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x1b520cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1b5210: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b5210u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5214: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B5214u;
    {
        const bool branch_taken_0x1b5214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1B5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5214u;
        // 0x1b5218: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5214) {
            ctx->pc = 0x1B5200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5200;
        }
    }
    ctx->pc = 0x1B521Cu;
    // 0x1b521c: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x1b521cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_1b5220:
    // 0x1b5220: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1b5220u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1b5224: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x1b5224u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b5228: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x1b5228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b522c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1B522Cu;
    {
        const bool branch_taken_0x1b522c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B522Cu;
        // 0x1b5230: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b522c) {
            ctx->pc = 0x1B51D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b51d8;
        }
    }
    ctx->pc = 0x1B5234u;
label_1b5234:
    // 0x1b5234: 0xa651001c  sh          $s1, 0x1C($s2)
    ctx->pc = 0x1b5234u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 17));
    // 0x1b5238: 0xa640001e  sh          $zero, 0x1E($s2)
    ctx->pc = 0x1b5238u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b523c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1b523cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5240: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1b5240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b5244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5248: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1b5248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b524c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b524cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5250: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5250u;
        // 0x1b5254: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5258u;
}
