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

// Function: FUN_005866f8
// Address: 0x5866f8 - 0x586770
void FUN_005866f8_0x5866f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005866f8_0x5866f8");
#endif

    switch (ctx->pc) {
        case 0x586764u: goto label_586764;
        default: break;
    }

    ctx->pc = 0x5866f8u;

    // 0x5866f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5866f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5866fc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5866fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x586700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x586700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x586704: 0x3c0a0092  lui         $t2, 0x92
    ctx->pc = 0x586704u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)146 << 16));
    // 0x586708: 0x2547d868  addiu       $a3, $t2, -0x2798
    ctx->pc = 0x586708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 4294957160));
    // 0x58670c: 0x24428288  addiu       $v0, $v0, -0x7D78
    ctx->pc = 0x58670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935176));
    // 0x586710: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x586710u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x586714: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x586714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x586718: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x586718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x58671c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x58671Cu;
    {
        const bool branch_taken_0x58671c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x586720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58671Cu;
        // 0x586720: 0x8c890000  lw          $t1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58671c) {
            ctx->pc = 0x586764u;
            goto label_586764;
        }
    }
    ctx->pc = 0x586724u;
    // 0x586724: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x586724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x586728: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x586728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x58672c: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x58672cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586730: 0x24632138  addiu       $v1, $v1, 0x2138
    ctx->pc = 0x586730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8504));
    // 0x586734: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x586734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x586738: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x586738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58673c: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x58673cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x586740: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x586740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586744: 0xad49d868  sw          $t1, -0x2798($t2)
    ctx->pc = 0x586744u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294957160), GPR_U32(ctx, 9));
    // 0x586748: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x586748u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x58674c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x58674cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586750: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x586750u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x586754: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x586754u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x586758: 0x25086090  addiu       $t0, $t0, 0x6090
    ctx->pc = 0x586758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24720));
    // 0x58675c: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x58675Cu;
    SET_GPR_U32(ctx, 31, 0x586764u);
    ctx->pc = 0x586760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58675Cu;
    // 0x586760: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x58675Cu, 0x586764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586764u;
label_586764:
    // 0x586764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586768: 0x3e00008  jr          $ra
    ctx->pc = 0x586768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586768u;
        // 0x58676c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586770u;
}
