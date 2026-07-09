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

// Function: FUN_004287b0
// Address: 0x4287b0 - 0x4288a4
void FUN_004287b0_0x4287b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004287b0_0x4287b0");
#endif

    switch (ctx->pc) {
        case 0x4287ecu: goto label_4287ec;
        case 0x428808u: goto label_428808;
        case 0x428824u: goto label_428824;
        case 0x428840u: goto label_428840;
        case 0x428848u: goto label_428848;
        case 0x42885cu: goto label_42885c;
        case 0x428864u: goto label_428864;
        case 0x428870u: goto label_428870;
        case 0x428878u: goto label_428878;
        case 0x428880u: goto label_428880;
        case 0x428888u: goto label_428888;
        case 0x428894u: goto label_428894;
        default: break;
    }

    ctx->pc = 0x4287b0u;

    // 0x4287b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4287b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4287b4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4287b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4287b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4287b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4287bc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4287bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4287c0: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x4287c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4287c4: 0x24639b70  addiu       $v1, $v1, -0x6490
    ctx->pc = 0x4287c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    // 0x4287c8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4287c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4287cc: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x4287ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x4287d0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x4287d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x4287d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4287d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4287d8: 0x24847fe0  addiu       $a0, $a0, 0x7FE0
    ctx->pc = 0x4287d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32736));
    // 0x4287dc: 0x24a580b8  addiu       $a1, $a1, -0x7F48
    ctx->pc = 0x4287dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934712));
    // 0x4287e0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4287e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4287e4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x4287E4u;
    SET_GPR_U32(ctx, 31, 0x4287ECu);
    ctx->pc = 0x4287E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4287E4u;
    // 0x4287e8: 0x24c68120  addiu       $a2, $a2, -0x7EE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x4287E4u, 0x4287ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4287ECu;
label_4287ec:
    // 0x4287ec: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4287ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4287f0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x4287f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x4287f4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x4287f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x4287f8: 0x24848140  addiu       $a0, $a0, -0x7EC0
    ctx->pc = 0x4287f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934848));
    // 0x4287fc: 0x24a58518  addiu       $a1, $a1, -0x7AE8
    ctx->pc = 0x4287fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935832));
    // 0x428800: 0xc1060e2  jal         func_418388
    ctx->pc = 0x428800u;
    SET_GPR_U32(ctx, 31, 0x428808u);
    ctx->pc = 0x428804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428800u;
    // 0x428804: 0x24c685c0  addiu       $a2, $a2, -0x7A40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x428800u, 0x428808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428808u;
label_428808:
    // 0x428808: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x428808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42880c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42880cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x428810: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x428810u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x428814: 0x24848650  addiu       $a0, $a0, -0x79B0
    ctx->pc = 0x428814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936144));
    // 0x428818: 0x24a58658  addiu       $a1, $a1, -0x79A8
    ctx->pc = 0x428818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936152));
    // 0x42881c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42881Cu;
    SET_GPR_U32(ctx, 31, 0x428824u);
    ctx->pc = 0x428820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42881Cu;
    // 0x428820: 0x24c68660  addiu       $a2, $a2, -0x79A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42881Cu, 0x428824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428824u;
label_428824:
    // 0x428824: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x428824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x428828: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x428828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42882c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42882cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x428830: 0x24848730  addiu       $a0, $a0, -0x78D0
    ctx->pc = 0x428830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936368));
    // 0x428834: 0x24a58778  addiu       $a1, $a1, -0x7888
    ctx->pc = 0x428834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936440));
    // 0x428838: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x428838u;
    SET_GPR_U32(ctx, 31, 0x428840u);
    ctx->pc = 0x42883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428838u;
    // 0x42883c: 0x24c68780  addiu       $a2, $a2, -0x7880 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x428838u, 0x428840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428840u;
label_428840:
    // 0x428840: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x428840u;
    SET_GPR_U32(ctx, 31, 0x428848u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x428840u, 0x428848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428848u;
label_428848:
    // 0x428848: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x428848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42884c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42884cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x428850: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x428850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x428854: 0xc105802  jal         func_416008
    ctx->pc = 0x428854u;
    SET_GPR_U32(ctx, 31, 0x42885Cu);
    ctx->pc = 0x428858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428854u;
    // 0x428858: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x428854u, 0x42885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42885Cu;
label_42885c:
    // 0x42885c: 0xc105884  jal         func_416210
    ctx->pc = 0x42885Cu;
    SET_GPR_U32(ctx, 31, 0x428864u);
    ctx->pc = 0x428860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42885Cu;
    // 0x428860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42885Cu, 0x428864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428864u;
label_428864:
    // 0x428864: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x428864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x428868: 0xc105898  jal         func_416260
    ctx->pc = 0x428868u;
    SET_GPR_U32(ctx, 31, 0x428870u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x428868u, 0x428870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428870u;
label_428870:
    // 0x428870: 0xc10589c  jal         func_416270
    ctx->pc = 0x428870u;
    SET_GPR_U32(ctx, 31, 0x428878u);
    ctx->pc = 0x428874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428870u;
    // 0x428874: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x428870u, 0x428878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428878u;
label_428878:
    // 0x428878: 0xc10589c  jal         func_416270
    ctx->pc = 0x428878u;
    SET_GPR_U32(ctx, 31, 0x428880u);
    ctx->pc = 0x42887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428878u;
    // 0x42887c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x428878u, 0x428880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428880u;
label_428880:
    // 0x428880: 0xc10589c  jal         func_416270
    ctx->pc = 0x428880u;
    SET_GPR_U32(ctx, 31, 0x428888u);
    ctx->pc = 0x428884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428880u;
    // 0x428884: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x428880u, 0x428888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428888u;
label_428888:
    // 0x428888: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x428888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x42888c: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42888Cu;
    SET_GPR_U32(ctx, 31, 0x428894u);
    ctx->pc = 0x428890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42888Cu;
    // 0x428890: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42888Cu, 0x428894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428894u;
label_428894:
    // 0x428894: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x428894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x428898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42889c: 0x3e00008  jr          $ra
    ctx->pc = 0x42889Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4288A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42889Cu;
        // 0x4288a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42889Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4288A4u;
}
