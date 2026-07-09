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

// Function: FUN_0058c4a8
// Address: 0x58c4a8 - 0x58c530
void FUN_0058c4a8_0x58c4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058c4a8_0x58c4a8");
#endif

    switch (ctx->pc) {
        case 0x58c4c8u: goto label_58c4c8;
        case 0x58c4d8u: goto label_58c4d8;
        case 0x58c4e4u: goto label_58c4e4;
        case 0x58c4ecu: goto label_58c4ec;
        case 0x58c504u: goto label_58c504;
        case 0x58c50cu: goto label_58c50c;
        case 0x58c514u: goto label_58c514;
        default: break;
    }

    ctx->pc = 0x58c4a8u;

    // 0x58c4a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58c4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58c4ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58c4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58c4b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58c4b4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x58c4b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x58c4b8: 0x261027f8  addiu       $s0, $s0, 0x27F8
    ctx->pc = 0x58c4b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10232));
    // 0x58c4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c4c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x58c4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c4c4: 0x0  nop
    ctx->pc = 0x58c4c4u;
    // NOP
label_58c4c8:
    // 0x58c4c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x58c4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x58c4cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x58c4ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x58c4d0: 0xc205f86  jal         func_817E18
    ctx->pc = 0x58C4D0u;
    SET_GPR_U32(ctx, 31, 0x58C4D8u);
    ctx->pc = 0x58C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C4D0u;
    // 0x58c4d4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x58C4D0u, 0x58C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C4D8u;
label_58c4d8:
    // 0x58c4d8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x58c4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x58c4dc: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58C4DCu;
    SET_GPR_U32(ctx, 31, 0x58C4E4u);
    ctx->pc = 0x58C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C4DCu;
    // 0x58c4e0: 0x8f845080  lw          $a0, 0x5080($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58C4DCu, 0x58C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C4E4u;
label_58c4e4:
    // 0x58c4e4: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58C4E4u;
    SET_GPR_U32(ctx, 31, 0x58C4ECu);
    ctx->pc = 0x58C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C4E4u;
    // 0x58c4e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58C4E4u, 0x58C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C4ECu;
label_58c4ec:
    // 0x58c4ec: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x58c4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x58c4f0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x58c4f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x58c4f4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x58C4F4u;
    {
        const bool branch_taken_0x58c4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C4F4u;
        // 0x58c4f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c4f4) {
            ctx->pc = 0x58C4C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58c4c8;
        }
    }
    ctx->pc = 0x58C4FCu;
    // 0x58c4fc: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58C4FCu;
    SET_GPR_U32(ctx, 31, 0x58C504u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58C4FCu, 0x58C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C504u;
label_58c504:
    // 0x58c504: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x58C504u;
    SET_GPR_U32(ctx, 31, 0x58C50Cu);
    ctx->pc = 0x58C508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C504u;
    // 0x58c508: 0x8f845094  lw          $a0, 0x5094($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20628)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x58C504u, 0x58C50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C50Cu;
label_58c50c:
    // 0x58c50c: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x58C50Cu;
    SET_GPR_U32(ctx, 31, 0x58C514u);
    ctx->pc = 0x58C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C50Cu;
    // 0x58c510: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58C50Cu, 0x58C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C514u;
label_58c514:
    // 0x58c514: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58c514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58c518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58c518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58c51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c520: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x58c520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x58c524: 0xac2027f0  sw          $zero, 0x27F0($at)
    ctx->pc = 0x58c524u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9127F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127F0u, _value); } while (0);
    // 0x58c528: 0x3e00008  jr          $ra
    ctx->pc = 0x58C528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C528u;
        // 0x58c52c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C530u;
}
