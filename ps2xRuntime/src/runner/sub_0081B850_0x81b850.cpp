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

// Function: sub_0081B850
// Address: 0x81b850 - 0x81b938
void sub_0081B850_0x81b850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081B850_0x81b850");
#endif

    switch (ctx->pc) {
        case 0x81b8c0u: goto label_81b8c0;
        case 0x81b8d8u: goto label_81b8d8;
        case 0x81b8f0u: goto label_81b8f0;
        case 0x81b90cu: goto label_81b90c;
        default: break;
    }

    ctx->pc = 0x81b850u;

    // 0x81b850: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x81b850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x81b854: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81b854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81b858: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x81b858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x81b85c: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x81b85cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x81b860: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x81b860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x81b864: 0x8e22e068  lw          $v0, -0x1F98($s1)
    ctx->pc = 0x81b864u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88E068u));
    // 0x81b868: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x81b868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x81b86c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x81B86Cu;
    {
        const bool branch_taken_0x81b86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x81B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B86Cu;
        // 0x81b870: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b86c) {
            ctx->pc = 0x81B898u;
            goto label_81b898;
        }
    }
    ctx->pc = 0x81B874u;
    // 0x81b874: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81b874u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81b878: 0x8e02e06c  lw          $v0, -0x1F94($s0)
    ctx->pc = 0x81b878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88E06Cu));
    // 0x81b87c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x81B87Cu;
    {
        const bool branch_taken_0x81b87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x81B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B87Cu;
        // 0x81b880: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b87c) {
            ctx->pc = 0x81B89Cu;
            goto label_81b89c;
        }
    }
    ctx->pc = 0x81B884u;
    // 0x81b884: 0x8e42e070  lw          $v0, -0x1F90($s2)
    ctx->pc = 0x81b884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294959216)));
    // 0x81b888: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x81B888u;
    {
        const bool branch_taken_0x81b888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x81B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B888u;
        // 0x81b88c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b888) {
            ctx->pc = 0x81B920u;
            goto label_81b920;
        }
    }
    ctx->pc = 0x81B890u;
    // 0x81b890: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x81B890u;
    {
        const bool branch_taken_0x81b890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B890u;
        // 0x81b894: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b890) {
            ctx->pc = 0x81B8A4u;
            goto label_81b8a4;
        }
    }
    ctx->pc = 0x81B898u;
label_81b898:
    // 0x81b898: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81b898u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_81b89c:
    // 0x81b89c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x81b89cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x81b8a0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x81b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_81b8a4:
    // 0x81b8a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x81b8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81b8a8: 0x24421e40  addiu       $v0, $v0, 0x1E40
    ctx->pc = 0x81b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7744));
    // 0x81b8ac: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x81b8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x81b8b0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x81b8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x81b8b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81b8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b8b8: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x81B8B8u;
    SET_GPR_U32(ctx, 31, 0x81B8C0u);
    ctx->pc = 0x81B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B8B8u;
    // 0x81b8bc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x81B8B8u, 0x81B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B8C0u;
label_81b8c0:
    // 0x81b8c0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x81b8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x81b8c4: 0xae22e068  sw          $v0, -0x1F98($s1)
    ctx->pc = 0x81b8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294959208), GPR_U32(ctx, 2));
    // 0x81b8c8: 0x24631e50  addiu       $v1, $v1, 0x1E50
    ctx->pc = 0x81b8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7760));
    // 0x81b8cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81b8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b8d0: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x81B8D0u;
    SET_GPR_U32(ctx, 31, 0x81B8D8u);
    ctx->pc = 0x81B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B8D0u;
    // 0x81b8d4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x81B8D0u, 0x81B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B8D8u;
label_81b8d8:
    // 0x81b8d8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x81b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x81b8dc: 0xae02e06c  sw          $v0, -0x1F94($s0)
    ctx->pc = 0x81b8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294959212), GPR_U32(ctx, 2));
    // 0x81b8e0: 0x24631e60  addiu       $v1, $v1, 0x1E60
    ctx->pc = 0x81b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7776));
    // 0x81b8e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81b8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b8e8: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x81B8E8u;
    SET_GPR_U32(ctx, 31, 0x81B8F0u);
    ctx->pc = 0x81B8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B8E8u;
    // 0x81b8ec: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x81B8E8u, 0x81B8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B8F0u;
label_81b8f0:
    // 0x81b8f0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x81b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x81b8f4: 0xae42e070  sw          $v0, -0x1F90($s2)
    ctx->pc = 0x81b8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294959216), GPR_U32(ctx, 2));
    // 0x81b8f8: 0x24631e70  addiu       $v1, $v1, 0x1E70
    ctx->pc = 0x81b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7792));
    // 0x81b8fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81b8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b900: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x81b900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x81b904: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x81B904u;
    SET_GPR_U32(ctx, 31, 0x81B90Cu);
    ctx->pc = 0x81B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B904u;
    // 0x81b908: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x81B904u, 0x81B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B90Cu;
label_81b90c:
    // 0x81b90c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x81b90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x81b910: 0xac62e060  sw          $v0, -0x1FA0($v1)
    ctx->pc = 0x81b910u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88E060u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88E060u, _value); } while (0);
    // 0x81b914: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81b918: 0xac40e074  sw          $zero, -0x1F8C($v0)
    ctx->pc = 0x81b918u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88E074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88E074u, _value); } while (0);
    // 0x81b91c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x81b91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_81b920:
    // 0x81b920: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x81b920u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81b924: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x81b924u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81b928: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x81b928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81b92c: 0x3e00008  jr          $ra
    ctx->pc = 0x81B92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B92Cu;
        // 0x81b930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B934u;
    // 0x81b934: 0x0  nop
    ctx->pc = 0x81b934u;
    // NOP
}
