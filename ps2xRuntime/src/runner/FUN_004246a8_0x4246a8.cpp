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

// Function: FUN_004246a8
// Address: 0x4246a8 - 0x4247b4
void FUN_004246a8_0x4246a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004246a8_0x4246a8");
#endif

    switch (ctx->pc) {
        case 0x4246e4u: goto label_4246e4;
        case 0x424700u: goto label_424700;
        case 0x42471cu: goto label_42471c;
        case 0x424738u: goto label_424738;
        case 0x424744u: goto label_424744;
        case 0x424758u: goto label_424758;
        case 0x424760u: goto label_424760;
        case 0x424770u: goto label_424770;
        case 0x424778u: goto label_424778;
        case 0x424780u: goto label_424780;
        case 0x424788u: goto label_424788;
        case 0x424790u: goto label_424790;
        case 0x424798u: goto label_424798;
        case 0x4247a4u: goto label_4247a4;
        default: break;
    }

    ctx->pc = 0x4246a8u;

    // 0x4246a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4246a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4246ac: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x4246acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4246b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4246b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4246b4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4246b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4246b8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x4246b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4246bc: 0x246399f0  addiu       $v1, $v1, -0x6610
    ctx->pc = 0x4246bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x4246c0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4246c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4246c4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4246c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x4246c8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x4246c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x4246cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4246ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4246d0: 0x24844180  addiu       $a0, $a0, 0x4180
    ctx->pc = 0x4246d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16768));
    // 0x4246d4: 0x24a54230  addiu       $a1, $a1, 0x4230
    ctx->pc = 0x4246d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16944));
    // 0x4246d8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4246d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4246dc: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x4246DCu;
    SET_GPR_U32(ctx, 31, 0x4246E4u);
    ctx->pc = 0x4246E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4246DCu;
    // 0x4246e0: 0x24c64260  addiu       $a2, $a2, 0x4260 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x4246DCu, 0x4246E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4246E4u;
label_4246e4:
    // 0x4246e4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4246e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4246e8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4246e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x4246ec: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x4246ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x4246f0: 0x24844280  addiu       $a0, $a0, 0x4280
    ctx->pc = 0x4246f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17024));
    // 0x4246f4: 0x24a543a8  addiu       $a1, $a1, 0x43A8
    ctx->pc = 0x4246f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17320));
    // 0x4246f8: 0xc1060e2  jal         func_418388
    ctx->pc = 0x4246F8u;
    SET_GPR_U32(ctx, 31, 0x424700u);
    ctx->pc = 0x4246FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4246F8u;
    // 0x4246fc: 0x24c643b0  addiu       $a2, $a2, 0x43B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x4246F8u, 0x424700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424700u;
label_424700:
    // 0x424700: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x424700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x424704: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x424704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x424708: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x424708u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x42470c: 0x24844448  addiu       $a0, $a0, 0x4448
    ctx->pc = 0x42470cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17480));
    // 0x424710: 0x24a544e8  addiu       $a1, $a1, 0x44E8
    ctx->pc = 0x424710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17640));
    // 0x424714: 0xc1061e0  jal         func_418780
    ctx->pc = 0x424714u;
    SET_GPR_U32(ctx, 31, 0x42471Cu);
    ctx->pc = 0x424718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424714u;
    // 0x424718: 0x24c644f0  addiu       $a2, $a2, 0x44F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x424714u, 0x42471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42471Cu;
label_42471c:
    // 0x42471c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x42471cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x424720: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x424720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x424724: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x424724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x424728: 0x24a54550  addiu       $a1, $a1, 0x4550
    ctx->pc = 0x424728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17744));
    // 0x42472c: 0x24c64558  addiu       $a2, $a2, 0x4558
    ctx->pc = 0x42472cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17752));
    // 0x424730: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x424730u;
    SET_GPR_U32(ctx, 31, 0x424738u);
    ctx->pc = 0x424734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424730u;
    // 0x424734: 0x24844540  addiu       $a0, $a0, 0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x424730u, 0x424738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424738u;
label_424738:
    // 0x424738: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x424738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x42473c: 0xc105a60  jal         func_416980
    ctx->pc = 0x42473Cu;
    SET_GPR_U32(ctx, 31, 0x424744u);
    ctx->pc = 0x424740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42473Cu;
    // 0x424740: 0x24843118  addiu       $a0, $a0, 0x3118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x42473Cu, 0x424744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424744u;
label_424744:
    // 0x424744: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x424744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x424748: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x424748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42474c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42474cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x424750: 0xc105802  jal         func_416008
    ctx->pc = 0x424750u;
    SET_GPR_U32(ctx, 31, 0x424758u);
    ctx->pc = 0x424754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424750u;
    // 0x424754: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x424750u, 0x424758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424758u;
label_424758:
    // 0x424758: 0xc105884  jal         func_416210
    ctx->pc = 0x424758u;
    SET_GPR_U32(ctx, 31, 0x424760u);
    ctx->pc = 0x42475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424758u;
    // 0x42475c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x424758u, 0x424760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424760u;
label_424760:
    // 0x424760: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x424760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x424764: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x424764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x424768: 0xc105898  jal         func_416260
    ctx->pc = 0x424768u;
    SET_GPR_U32(ctx, 31, 0x424770u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x424768u, 0x424770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424770u;
label_424770:
    // 0x424770: 0xc10588c  jal         func_416230
    ctx->pc = 0x424770u;
    SET_GPR_U32(ctx, 31, 0x424778u);
    ctx->pc = 0x424774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424770u;
    // 0x424774: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x424770u, 0x424778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424778u;
label_424778:
    // 0x424778: 0xc105890  jal         func_416240
    ctx->pc = 0x424778u;
    SET_GPR_U32(ctx, 31, 0x424780u);
    ctx->pc = 0x42477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424778u;
    // 0x42477c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x424778u, 0x424780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424780u;
label_424780:
    // 0x424780: 0xc105894  jal         func_416250
    ctx->pc = 0x424780u;
    SET_GPR_U32(ctx, 31, 0x424788u);
    ctx->pc = 0x424784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424780u;
    // 0x424784: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x424780u, 0x424788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424788u;
label_424788:
    // 0x424788: 0xc10589c  jal         func_416270
    ctx->pc = 0x424788u;
    SET_GPR_U32(ctx, 31, 0x424790u);
    ctx->pc = 0x42478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424788u;
    // 0x42478c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x424788u, 0x424790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424790u;
label_424790:
    // 0x424790: 0xc10589c  jal         func_416270
    ctx->pc = 0x424790u;
    SET_GPR_U32(ctx, 31, 0x424798u);
    ctx->pc = 0x424794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424790u;
    // 0x424794: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x424790u, 0x424798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424798u;
label_424798:
    // 0x424798: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x424798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x42479c: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42479Cu;
    SET_GPR_U32(ctx, 31, 0x4247A4u);
    ctx->pc = 0x4247A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42479Cu;
    // 0x4247a0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42479Cu, 0x4247A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4247A4u;
label_4247a4:
    // 0x4247a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4247a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4247a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4247a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4247ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4247ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4247B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4247ACu;
        // 0x4247b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4247ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4247B4u;
}
