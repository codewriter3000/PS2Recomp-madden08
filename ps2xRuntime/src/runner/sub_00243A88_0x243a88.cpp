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

// Function: sub_00243A88
// Address: 0x243a88 - 0x243af8
void sub_00243A88_0x243a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243A88_0x243a88");
#endif

    switch (ctx->pc) {
        case 0x243ad8u: goto label_243ad8;
        default: break;
    }

    ctx->pc = 0x243a88u;

    // 0x243a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x243a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x243a8c: 0x9782e1e4  lhu         $v0, -0x1E1C($gp)
    ctx->pc = 0x243a8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959588)));
    // 0x243a90: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x243a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x243a94: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x243A94u;
    {
        const bool branch_taken_0x243a94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x243A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A94u;
        // 0x243a98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243a94) {
            ctx->pc = 0x243AB4u;
            goto label_243ab4;
        }
    }
    ctx->pc = 0x243A9Cu;
    // 0x243a9c: 0x8f82e1cc  lw          $v0, -0x1E34($gp)
    ctx->pc = 0x243a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959564)));
    // 0x243aa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243aa4: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x243AA4u;
    {
        const bool branch_taken_0x243aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x243aa4) {
            ctx->pc = 0x243AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243AA4u;
            // 0x243aa8: 0xaf83e1cc  sw          $v1, -0x1E34($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959564), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243AD0u;
            goto label_243ad0;
        }
    }
    ctx->pc = 0x243AACu;
    // 0x243aac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x243AACu;
    {
        const bool branch_taken_0x243aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AACu;
        // 0x243ab0: 0xaf80e1cc  sw          $zero, -0x1E34($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959564), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243aac) {
            ctx->pc = 0x243AD0u;
            goto label_243ad0;
        }
    }
    ctx->pc = 0x243AB4u;
label_243ab4:
    // 0x243ab4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x243ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x243ab8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x243ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x243abc: 0x2442faa0  addiu       $v0, $v0, -0x560
    ctx->pc = 0x243abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965920));
    // 0x243ac0: 0xa784e1e4  sh          $a0, -0x1E1C($gp)
    ctx->pc = 0x243ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959588), (uint16_t)GPR_U32(ctx, 4));
    // 0x243ac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x243ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x243ac8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x243ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x243acc: 0xaf84e1cc  sw          $a0, -0x1E34($gp)
    ctx->pc = 0x243accu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959564), GPR_U32(ctx, 4));
label_243ad0:
    // 0x243ad0: 0xc09109a  jal         func_244268
    ctx->pc = 0x243AD0u;
    SET_GPR_U32(ctx, 31, 0x243AD8u);
    ctx->pc = 0x244268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244268u, 0x243AD0u, 0x243AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243AD8u;
label_243ad8:
    // 0x243ad8: 0x8f84e1cc  lw          $a0, -0x1E34($gp)
    ctx->pc = 0x243ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959564)));
    // 0x243adc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243ae0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x243ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x243ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243ae8: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x243ae8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x243aec: 0x3e00008  jr          $ra
    ctx->pc = 0x243AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AECu;
        // 0x243af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243AF4u;
    // 0x243af4: 0x0  nop
    ctx->pc = 0x243af4u;
    // NOP
}
