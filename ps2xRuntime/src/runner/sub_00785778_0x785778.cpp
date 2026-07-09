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

// Function: sub_00785778
// Address: 0x785778 - 0x7857c0
void sub_00785778_0x785778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785778_0x785778");
#endif

    switch (ctx->pc) {
        case 0x785790u: goto label_785790;
        default: break;
    }

    ctx->pc = 0x785778u;

    // 0x785778: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x785778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78577c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x78577cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785780: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x785780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x785784: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x785784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x785788: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x785788u;
    {
        const bool branch_taken_0x785788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785788u;
        // 0x78578c: 0x3066007f  andi        $a2, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x785788) {
            ctx->pc = 0x7857B0u;
            goto label_7857b0;
        }
    }
    ctx->pc = 0x785790u;
label_785790:
    // 0x785790: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x785790u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x785794: 0x24e70007  addiu       $a3, $a3, 0x7
    ctx->pc = 0x785794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x785798: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x785798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x78579c: 0x3062007f  andi        $v0, $v1, 0x7F
    ctx->pc = 0x78579cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x7857a0: 0xe21004  sllv        $v0, $v0, $a3
    ctx->pc = 0x7857a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 7) & 0x1F));
    // 0x7857a4: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x7857a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x7857a8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7857A8u;
    {
        const bool branch_taken_0x7857a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7857ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7857A8u;
        // 0x7857ac: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7857a8) {
            ctx->pc = 0x785790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785790;
        }
    }
    ctx->pc = 0x7857B0u;
label_7857b0:
    // 0x7857b0: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x7857b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x7857b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7857B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7857B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7857B4u;
        // 0x7857b8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7857B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7857BCu;
    // 0x7857bc: 0x0  nop
    ctx->pc = 0x7857bcu;
    // NOP
}
