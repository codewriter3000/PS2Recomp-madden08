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

// Function: sub_00373318
// Address: 0x373318 - 0x3733e0
void sub_00373318_0x373318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373318_0x373318");
#endif

    switch (ctx->pc) {
        case 0x373340u: goto label_373340;
        case 0x373348u: goto label_373348;
        case 0x37335cu: goto label_37335c;
        case 0x373364u: goto label_373364;
        case 0x373378u: goto label_373378;
        case 0x373380u: goto label_373380;
        case 0x373394u: goto label_373394;
        case 0x37339cu: goto label_37339c;
        case 0x3733b0u: goto label_3733b0;
        default: break;
    }

    ctx->pc = 0x373318u;

    // 0x373318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x373318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x37331c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x373320: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373324: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x373324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x373328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x373328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x37332c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x37332cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x373330: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x373330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x373334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373338: 0xc115cd0  jal         func_457340
    ctx->pc = 0x373338u;
    SET_GPR_U32(ctx, 31, 0x373340u);
    ctx->pc = 0x37333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373338u;
    // 0x37333c: 0x26120024  addiu       $s2, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x373338u, 0x373340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373340u;
label_373340:
    // 0x373340: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x373340u;
    SET_GPR_U32(ctx, 31, 0x373348u);
    ctx->pc = 0x373344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373340u;
    // 0x373344: 0x26130040  addiu       $s3, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373340u, 0x373348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373348u;
label_373348:
    // 0x373348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x373348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37334c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37334cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373350: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x373350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x373354: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x373354u;
    SET_GPR_U32(ctx, 31, 0x37335Cu);
    ctx->pc = 0x373358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373354u;
    // 0x373358: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x373354u, 0x37335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37335Cu;
label_37335c:
    // 0x37335c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x37335Cu;
    SET_GPR_U32(ctx, 31, 0x373364u);
    ctx->pc = 0x373360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37335Cu;
    // 0x373360: 0x2611005c  addiu       $s1, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37335Cu, 0x373364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373364u;
label_373364:
    // 0x373364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x373364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373368: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x373368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37336c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x37336cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x373370: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x373370u;
    SET_GPR_U32(ctx, 31, 0x373378u);
    ctx->pc = 0x373374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373370u;
    // 0x373374: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x373370u, 0x373378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373378u;
label_373378:
    // 0x373378: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x373378u;
    SET_GPR_U32(ctx, 31, 0x373380u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373378u, 0x373380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373380u;
label_373380:
    // 0x373380: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x373380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373384: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x373384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373388: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x373388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x37338c: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x37338Cu;
    SET_GPR_U32(ctx, 31, 0x373394u);
    ctx->pc = 0x373390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37338Cu;
    // 0x373390: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x37338Cu, 0x373394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373394u;
label_373394:
    // 0x373394: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x373394u;
    SET_GPR_U32(ctx, 31, 0x37339Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373394u, 0x37339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37339Cu;
label_37339c:
    // 0x37339c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37339cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3733a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3733a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3733a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3733a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3733a8: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x3733A8u;
    SET_GPR_U32(ctx, 31, 0x3733B0u);
    ctx->pc = 0x3733ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3733A8u;
    // 0x3733ac: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x3733A8u, 0x3733B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3733B0u;
label_3733b0:
    // 0x3733b0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3733b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3733b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3733b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3733b8: 0x2463c240  addiu       $v1, $v1, -0x3DC0
    ctx->pc = 0x3733b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951488));
    // 0x3733bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3733bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3733c0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3733c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3733c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3733c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3733c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3733c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3733cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3733ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3733d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3733d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3733d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3733D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3733D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3733D4u;
        // 0x3733d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3733D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3733DCu;
    // 0x3733dc: 0x0  nop
    ctx->pc = 0x3733dcu;
    // NOP
}
