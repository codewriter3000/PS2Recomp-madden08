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

// Function: sub_007AE428
// Address: 0x7ae428 - 0x7ae4c8
void sub_007AE428_0x7ae428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE428_0x7ae428");
#endif

    switch (ctx->pc) {
        case 0x7ae440u: goto label_7ae440;
        case 0x7ae490u: goto label_7ae490;
        default: break;
    }

    ctx->pc = 0x7ae428u;

    // 0x7ae428: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7ae428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae42c: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x7ae42cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ae430: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AE430u;
    {
        const bool branch_taken_0x7ae430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae430) {
            ctx->pc = 0x7AE45Cu;
            goto label_7ae45c;
        }
    }
    ctx->pc = 0x7AE438u;
    // 0x7ae438: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ae438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ae43c: 0x0  nop
    ctx->pc = 0x7ae43cu;
    // NOP
label_7ae440:
    // 0x7ae440: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae440u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae444: 0x0  nop
    ctx->pc = 0x7ae444u;
    // NOP
    // 0x7ae448: 0x0  nop
    ctx->pc = 0x7ae448u;
    // NOP
    // 0x7ae44c: 0x0  nop
    ctx->pc = 0x7ae44cu;
    // NOP
    // 0x7ae450: 0x0  nop
    ctx->pc = 0x7ae450u;
    // NOP
    // 0x7ae454: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AE454u;
    {
        const bool branch_taken_0x7ae454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae454) {
            ctx->pc = 0x7AE458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE454u;
            // 0x7ae458: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae440;
        }
    }
    ctx->pc = 0x7AE45Cu;
label_7ae45c:
    // 0x7ae45c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ae45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ae460: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ae460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ae464: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ae464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ae468: 0x10c20014  beq         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7AE468u;
    {
        const bool branch_taken_0x7ae468 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ae468) {
            ctx->pc = 0x7AE4BCu;
            goto label_7ae4bc;
        }
    }
    ctx->pc = 0x7AE470u;
    // 0x7ae470: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ae470u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae474: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae478: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7ae478u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae47c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae47cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae480: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7AE480u;
    {
        const bool branch_taken_0x7ae480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE480u;
        // 0x7ae484: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae480) {
            ctx->pc = 0x7AE4BCu;
            goto label_7ae4bc;
        }
    }
    ctx->pc = 0x7AE488u;
    // 0x7ae488: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7ae488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7ae48c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7ae48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7ae490:
    // 0x7ae490: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7AE490u;
    {
        const bool branch_taken_0x7ae490 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae490) {
            ctx->pc = 0x7AE494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE490u;
            // 0x7ae494: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE498u;
            goto label_7ae498;
        }
    }
    ctx->pc = 0x7AE498u;
label_7ae498:
    // 0x7ae498: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ae498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ae49c: 0x10c30007  beq         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AE49Cu;
    {
        const bool branch_taken_0x7ae49c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ae49c) {
            ctx->pc = 0x7AE4BCu;
            goto label_7ae4bc;
        }
    }
    ctx->pc = 0x7AE4A4u;
    // 0x7ae4a4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ae4a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae4a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae4ac: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7ae4acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae4b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae4b4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7AE4B4u;
    {
        const bool branch_taken_0x7ae4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE4B4u;
        // 0x7ae4b8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae4b4) {
            ctx->pc = 0x7AE490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae490;
        }
    }
    ctx->pc = 0x7AE4BCu;
label_7ae4bc:
    // 0x7ae4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE4BCu;
        // 0x7ae4c0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE4C4u;
    // 0x7ae4c4: 0x0  nop
    ctx->pc = 0x7ae4c4u;
    // NOP
}
