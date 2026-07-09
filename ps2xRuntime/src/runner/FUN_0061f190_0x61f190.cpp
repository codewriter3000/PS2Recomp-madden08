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

// Function: FUN_0061f190
// Address: 0x61f190 - 0x61f258
void FUN_0061f190_0x61f190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061f190_0x61f190");
#endif

    switch (ctx->pc) {
        case 0x61f1bcu: goto label_61f1bc;
        case 0x61f1d0u: goto label_61f1d0;
        case 0x61f1e0u: goto label_61f1e0;
        case 0x61f1f0u: goto label_61f1f0;
        case 0x61f200u: goto label_61f200;
        case 0x61f210u: goto label_61f210;
        case 0x61f220u: goto label_61f220;
        case 0x61f230u: goto label_61f230;
        case 0x61f240u: goto label_61f240;
        default: break;
    }

    ctx->pc = 0x61f190u;

    // 0x61f190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61f190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61f194: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f198: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61f198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61f19c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61f19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f1a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61f1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61f1a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61f1a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f1a8: 0x261100ac  addiu       $s1, $s0, 0xAC
    ctx->pc = 0x61f1a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x61f1ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x61f1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x61f1b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61f1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61f1b4: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F1B4u;
    SET_GPR_U32(ctx, 31, 0x61F1BCu);
    ctx->pc = 0x61F1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F1B4u;
    // 0x61f1b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F1B4u, 0x61F1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F1BCu;
label_61f1bc:
    // 0x61f1bc: 0x26120254  addiu       $s2, $s0, 0x254
    ctx->pc = 0x61f1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 596));
    // 0x61f1c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61f1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f1c4: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x61f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x61f1c8: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F1C8u;
    SET_GPR_U32(ctx, 31, 0x61F1D0u);
    ctx->pc = 0x61F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F1C8u;
    // 0x61f1cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F1C8u, 0x61F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F1D0u;
label_61f1d0:
    // 0x61f1d0: 0x26040180  addiu       $a0, $s0, 0x180
    ctx->pc = 0x61f1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x61f1d4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x61f1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x61f1d8: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F1D8u;
    SET_GPR_U32(ctx, 31, 0x61F1E0u);
    ctx->pc = 0x61F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F1D8u;
    // 0x61f1dc: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F1D8u, 0x61F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F1E0u;
label_61f1e0:
    // 0x61f1e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f1e4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x61f1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x61f1e8: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F1E8u;
    SET_GPR_U32(ctx, 31, 0x61F1F0u);
    ctx->pc = 0x61F1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F1E8u;
    // 0x61f1ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F1E8u, 0x61F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F1F0u;
label_61f1f0:
    // 0x61f1f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f1f4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x61f1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x61f1f8: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F1F8u;
    SET_GPR_U32(ctx, 31, 0x61F200u);
    ctx->pc = 0x61F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F1F8u;
    // 0x61f1fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F1F8u, 0x61F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F200u;
label_61f200:
    // 0x61f200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f204: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x61f204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x61f208: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F208u;
    SET_GPR_U32(ctx, 31, 0x61F210u);
    ctx->pc = 0x61F20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F208u;
    // 0x61f20c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F208u, 0x61F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F210u;
label_61f210:
    // 0x61f210: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f214: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x61f214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x61f218: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F218u;
    SET_GPR_U32(ctx, 31, 0x61F220u);
    ctx->pc = 0x61F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F218u;
    // 0x61f21c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F218u, 0x61F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F220u;
label_61f220:
    // 0x61f220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f224: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x61f224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61f228: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F228u;
    SET_GPR_U32(ctx, 31, 0x61F230u);
    ctx->pc = 0x61F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F228u;
    // 0x61f22c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F228u, 0x61F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F230u;
label_61f230:
    // 0x61f230: 0x26040328  addiu       $a0, $s0, 0x328
    ctx->pc = 0x61f230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 808));
    // 0x61f234: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x61f234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61f238: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F238u;
    SET_GPR_U32(ctx, 31, 0x61F240u);
    ctx->pc = 0x61F23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F238u;
    // 0x61f23c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F238u, 0x61F240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F240u;
label_61f240:
    // 0x61f240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61f240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61f244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61f244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61f248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61f248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61f24c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61f24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61f250: 0x3e00008  jr          $ra
    ctx->pc = 0x61F250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F250u;
        // 0x61f254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F258u;
}
