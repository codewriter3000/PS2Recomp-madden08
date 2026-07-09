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

// Function: FUN_0065cc98
// Address: 0x65cc98 - 0x65cd60
void FUN_0065cc98_0x65cc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065cc98_0x65cc98");
#endif

    switch (ctx->pc) {
        case 0x65cce0u: goto label_65cce0;
        case 0x65ccf8u: goto label_65ccf8;
        case 0x65cd0cu: goto label_65cd0c;
        case 0x65cd20u: goto label_65cd20;
        case 0x65cd30u: goto label_65cd30;
        case 0x65cd44u: goto label_65cd44;
        default: break;
    }

    ctx->pc = 0x65cc98u;

    // 0x65cc98: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65cc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65cc9c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cca0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65cca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x65cca4: 0x27a40042  addiu       $a0, $sp, 0x42
    ctx->pc = 0x65cca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x65cca8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65cca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x65ccac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65ccacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ccb0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65ccb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x65ccb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65ccb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ccb8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x65ccb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x65ccbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65ccbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ccc0: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65ccc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65ccc4: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65ccc4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65ccc8: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65ccc8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65cccc: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x65ccccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x65ccd0: 0xa3a70041  sb          $a3, 0x41($sp)
    ctx->pc = 0x65ccd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 7));
    // 0x65ccd4: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x65ccd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65ccd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CCD8u;
    SET_GPR_U32(ctx, 31, 0x65CCE0u);
    ctx->pc = 0x65CCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CCD8u;
    // 0x65ccdc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CCD8u, 0x65CCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CCE0u;
label_65cce0:
    // 0x65cce0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65cce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65cce4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65cce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cce8: 0x24a5bf98  addiu       $a1, $a1, -0x4068
    ctx->pc = 0x65cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950808));
    // 0x65ccec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ccecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ccf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65CCF0u;
    SET_GPR_U32(ctx, 31, 0x65CCF8u);
    ctx->pc = 0x65CCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CCF0u;
    // 0x65ccf4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CCF0u, 0x65CCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CCF8u;
label_65ccf8:
    // 0x65ccf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65ccf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ccfc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65CCFCu;
    {
        const bool branch_taken_0x65ccfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65ccfc) {
            ctx->pc = 0x65CD28u;
            goto label_65cd28;
        }
    }
    ctx->pc = 0x65CD04u;
    // 0x65cd04: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CD04u;
    SET_GPR_U32(ctx, 31, 0x65CD0Cu);
    ctx->pc = 0x65CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD04u;
    // 0x65cd08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CD04u, 0x65CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD0Cu;
label_65cd0c:
    // 0x65cd0c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cd10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cd14: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cd14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cd18: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CD18u;
    SET_GPR_U32(ctx, 31, 0x65CD20u);
    ctx->pc = 0x65CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD18u;
    // 0x65cd1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CD18u, 0x65CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD20u;
label_65cd20:
    // 0x65cd20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65CD20u;
    {
        const bool branch_taken_0x65cd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD20u;
        // 0x65cd24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cd20) {
            ctx->pc = 0x65CD48u;
            goto label_65cd48;
        }
    }
    ctx->pc = 0x65CD28u;
label_65cd28:
    // 0x65cd28: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CD28u;
    SET_GPR_U32(ctx, 31, 0x65CD30u);
    ctx->pc = 0x65CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD28u;
    // 0x65cd2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CD28u, 0x65CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD30u;
label_65cd30:
    // 0x65cd30: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cd34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cd38: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cd38u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cd3c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CD3Cu;
    SET_GPR_U32(ctx, 31, 0x65CD44u);
    ctx->pc = 0x65CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD3Cu;
    // 0x65cd40: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CD3Cu, 0x65CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD44u;
label_65cd44:
    // 0x65cd44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65cd44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65cd48:
    // 0x65cd48: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65cd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65cd4c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65cd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65cd50: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65cd50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65cd54: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x65cd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65cd58: 0x3e00008  jr          $ra
    ctx->pc = 0x65CD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD58u;
        // 0x65cd5c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CD60u;
}
