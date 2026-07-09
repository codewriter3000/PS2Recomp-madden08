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

// Function: sub_00427738
// Address: 0x427738 - 0x4279b8
void sub_00427738_0x427738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00427738_0x427738");
#endif

    switch (ctx->pc) {
        case 0x427780u: goto label_427780;
        case 0x42779cu: goto label_42779c;
        case 0x4277b8u: goto label_4277b8;
        case 0x4277d4u: goto label_4277d4;
        case 0x4277e0u: goto label_4277e0;
        case 0x4277e8u: goto label_4277e8;
        case 0x4277f0u: goto label_4277f0;
        case 0x427804u: goto label_427804;
        case 0x42780cu: goto label_42780c;
        case 0x42781cu: goto label_42781c;
        case 0x427824u: goto label_427824;
        case 0x42782cu: goto label_42782c;
        case 0x427834u: goto label_427834;
        case 0x42783cu: goto label_42783c;
        case 0x427844u: goto label_427844;
        case 0x427850u: goto label_427850;
        case 0x427898u: goto label_427898;
        case 0x4278e0u: goto label_4278e0;
        case 0x427904u: goto label_427904;
        case 0x42790cu: goto label_42790c;
        case 0x427914u: goto label_427914;
        case 0x42791cu: goto label_42791c;
        case 0x427924u: goto label_427924;
        case 0x427934u: goto label_427934;
        case 0x427968u: goto label_427968;
        case 0x427970u: goto label_427970;
        case 0x427978u: goto label_427978;
        case 0x427984u: goto label_427984;
        case 0x42798cu: goto label_42798c;
        case 0x427998u: goto label_427998;
        case 0x4279a0u: goto label_4279a0;
        default: break;
    }

    ctx->pc = 0x427738u;

    // 0x427738: 0x3e00008  jr          $ra
    ctx->pc = 0x427738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427738u;
        // 0x42773c: 0x8f825860  lw          $v0, 0x5860($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22624)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427740u;
    // 0x427740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x427740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x427744: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x427744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x427748: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x427748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42774c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42774cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x427750: 0x828818  mult        $s1, $a0, $v0
    ctx->pc = 0x427750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x427754: 0x24639ab8  addiu       $v1, $v1, -0x6548
    ctx->pc = 0x427754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941368));
    // 0x427758: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x427758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x42775c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x42775cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x427760: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x427760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x427764: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x427764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x427768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42776c: 0x24846568  addiu       $a0, $a0, 0x6568
    ctx->pc = 0x42776cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25960));
    // 0x427770: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x427770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x427774: 0x24a56670  addiu       $a1, $a1, 0x6670
    ctx->pc = 0x427774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26224));
    // 0x427778: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x427778u;
    SET_GPR_U32(ctx, 31, 0x427780u);
    ctx->pc = 0x42777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427778u;
    // 0x42777c: 0x24c666f0  addiu       $a2, $a2, 0x66F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x427778u, 0x427780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427780u;
label_427780:
    // 0x427780: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x427780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x427784: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x427784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x427788: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x427788u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x42778c: 0x24846968  addiu       $a0, $a0, 0x6968
    ctx->pc = 0x42778cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26984));
    // 0x427790: 0x24a56c78  addiu       $a1, $a1, 0x6C78
    ctx->pc = 0x427790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27768));
    // 0x427794: 0xc1060e2  jal         func_418388
    ctx->pc = 0x427794u;
    SET_GPR_U32(ctx, 31, 0x42779Cu);
    ctx->pc = 0x427798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427794u;
    // 0x427798: 0x24c66df8  addiu       $a2, $a2, 0x6DF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x427794u, 0x42779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42779Cu;
label_42779c:
    // 0x42779c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x42779cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4277a0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4277a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x4277a4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x4277a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x4277a8: 0x24846ec0  addiu       $a0, $a0, 0x6EC0
    ctx->pc = 0x4277a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28352));
    // 0x4277ac: 0x24a56fa8  addiu       $a1, $a1, 0x6FA8
    ctx->pc = 0x4277acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28584));
    // 0x4277b0: 0xc1061e0  jal         func_418780
    ctx->pc = 0x4277B0u;
    SET_GPR_U32(ctx, 31, 0x4277B8u);
    ctx->pc = 0x4277B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4277B0u;
    // 0x4277b4: 0x24c66fd0  addiu       $a2, $a2, 0x6FD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x4277B0u, 0x4277B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4277B8u;
label_4277b8:
    // 0x4277b8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4277b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4277bc: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4277bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x4277c0: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x4277c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x4277c4: 0x24a570e8  addiu       $a1, $a1, 0x70E8
    ctx->pc = 0x4277c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28904));
    // 0x4277c8: 0x24c670f0  addiu       $a2, $a2, 0x70F0
    ctx->pc = 0x4277c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28912));
    // 0x4277cc: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x4277CCu;
    SET_GPR_U32(ctx, 31, 0x4277D4u);
    ctx->pc = 0x4277D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4277CCu;
    // 0x4277d0: 0x24847098  addiu       $a0, $a0, 0x7098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x4277CCu, 0x4277D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4277D4u;
label_4277d4:
    // 0x4277d4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4277d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4277d8: 0xc105a60  jal         func_416980
    ctx->pc = 0x4277D8u;
    SET_GPR_U32(ctx, 31, 0x4277E0u);
    ctx->pc = 0x4277DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4277D8u;
    // 0x4277dc: 0x248451b0  addiu       $a0, $a0, 0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x4277D8u, 0x4277E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4277E0u;
label_4277e0:
    // 0x4277e0: 0xc1a3548  jal         func_68D520
    ctx->pc = 0x4277E0u;
    SET_GPR_U32(ctx, 31, 0x4277E8u);
    ctx->pc = 0x68D520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D520u, 0x4277E0u, 0x4277E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4277E8u;
label_4277e8:
    // 0x4277e8: 0xc1a3534  jal         func_68D4D0
    ctx->pc = 0x4277E8u;
    SET_GPR_U32(ctx, 31, 0x4277F0u);
    ctx->pc = 0x4277ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4277E8u;
    // 0x4277ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4D0u, 0x4277E8u, 0x4277F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4277F0u;
label_4277f0:
    // 0x4277f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4277f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4277f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4277f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4277f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4277f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4277fc: 0xc105802  jal         func_416008
    ctx->pc = 0x4277FCu;
    SET_GPR_U32(ctx, 31, 0x427804u);
    ctx->pc = 0x427800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4277FCu;
    // 0x427800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x4277FCu, 0x427804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427804u;
label_427804:
    // 0x427804: 0xc105884  jal         func_416210
    ctx->pc = 0x427804u;
    SET_GPR_U32(ctx, 31, 0x42780Cu);
    ctx->pc = 0x427808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427804u;
    // 0x427808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x427804u, 0x42780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42780Cu;
label_42780c:
    // 0x42780c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x42780cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x427810: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427810u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427814: 0xc105898  jal         func_416260
    ctx->pc = 0x427814u;
    SET_GPR_U32(ctx, 31, 0x42781Cu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x427814u, 0x42781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42781Cu;
label_42781c:
    // 0x42781c: 0xc105888  jal         func_416220
    ctx->pc = 0x42781Cu;
    SET_GPR_U32(ctx, 31, 0x427824u);
    ctx->pc = 0x427820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42781Cu;
    // 0x427820: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x42781Cu, 0x427824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427824u;
label_427824:
    // 0x427824: 0xc10588c  jal         func_416230
    ctx->pc = 0x427824u;
    SET_GPR_U32(ctx, 31, 0x42782Cu);
    ctx->pc = 0x427828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427824u;
    // 0x427828: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x427824u, 0x42782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42782Cu;
label_42782c:
    // 0x42782c: 0xc105890  jal         func_416240
    ctx->pc = 0x42782Cu;
    SET_GPR_U32(ctx, 31, 0x427834u);
    ctx->pc = 0x427830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42782Cu;
    // 0x427830: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x42782Cu, 0x427834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427834u;
label_427834:
    // 0x427834: 0xc105894  jal         func_416250
    ctx->pc = 0x427834u;
    SET_GPR_U32(ctx, 31, 0x42783Cu);
    ctx->pc = 0x427838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427834u;
    // 0x427838: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x427834u, 0x42783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42783Cu;
label_42783c:
    // 0x42783c: 0xc10589c  jal         func_416270
    ctx->pc = 0x42783Cu;
    SET_GPR_U32(ctx, 31, 0x427844u);
    ctx->pc = 0x427840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42783Cu;
    // 0x427840: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x42783Cu, 0x427844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427844u;
label_427844:
    // 0x427844: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x427844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x427848: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x427848u;
    SET_GPR_U32(ctx, 31, 0x427850u);
    ctx->pc = 0x42784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427848u;
    // 0x42784c: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x427848u, 0x427850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427850u;
label_427850:
    // 0x427850: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x427850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x427854: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x427854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x427858: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x427858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x42785c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42785cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x427860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x427860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x427864: 0xa0400056  sb          $zero, 0x56($v0)
    ctx->pc = 0x427864u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943ABEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943ABEu, _value); } while (0);
    // 0x427868: 0xa0400051  sb          $zero, 0x51($v0)
    ctx->pc = 0x427868u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AB9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AB9u, _value); } while (0);
    // 0x42786c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x42786cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A98u, _value); } while (0);
    // 0x427870: 0xa0400055  sb          $zero, 0x55($v0)
    ctx->pc = 0x427870u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943ABDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943ABDu, _value); } while (0);
    // 0x427874: 0x3e00008  jr          $ra
    ctx->pc = 0x427874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427874u;
        // 0x427878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42787Cu;
    // 0x42787c: 0x0  nop
    ctx->pc = 0x42787cu;
    // NOP
    // 0x427880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x427880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x427884: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x427884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x427888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42788c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x42788cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x427890: 0xc18ce54  jal         func_633950
    ctx->pc = 0x427890u;
    SET_GPR_U32(ctx, 31, 0x427898u);
    ctx->pc = 0x427894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427890u;
    // 0x427894: 0xa0403abc  sb          $zero, 0x3ABC($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 15036), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x427890u, 0x427898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427898u;
label_427898:
    // 0x427898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x427898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42789c: 0x3e00008  jr          $ra
    ctx->pc = 0x42789Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4278A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42789Cu;
        // 0x4278a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42789Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4278A4u;
    // 0x4278a4: 0x0  nop
    ctx->pc = 0x4278a4u;
    // NOP
    // 0x4278a8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4278a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4278ac: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x4278acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4278b0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4278b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4278b4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x4278b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x4278b8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4278b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4278bc: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x4278bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x4278c0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4278c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4278c4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4278c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4278c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4278C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4278CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4278C8u;
        // 0x4278cc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4278C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4278D0u;
    // 0x4278d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4278d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4278d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4278d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4278d8: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x4278D8u;
    SET_GPR_U32(ctx, 31, 0x4278E0u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x4278D8u, 0x4278E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4278E0u;
label_4278e0:
    // 0x4278e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4278e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4278e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4278E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4278E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4278E4u;
        // 0x4278e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4278E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4278ECu;
    // 0x4278ec: 0x0  nop
    ctx->pc = 0x4278ecu;
    // NOP
    // 0x4278f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4278f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4278f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4278f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4278f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4278f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4278fc: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x4278FCu;
    SET_GPR_U32(ctx, 31, 0x427904u);
    ctx->pc = 0x427900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4278FCu;
    // 0x427900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x4278FCu, 0x427904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427904u;
label_427904:
    // 0x427904: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x427904u;
    SET_GPR_U32(ctx, 31, 0x42790Cu);
    ctx->pc = 0x427908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427904u;
    // 0x427908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x427904u, 0x42790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42790Cu;
label_42790c:
    // 0x42790c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42790Cu;
    SET_GPR_U32(ctx, 31, 0x427914u);
    ctx->pc = 0x427910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42790Cu;
    // 0x427910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42790Cu, 0x427914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427914u;
label_427914:
    // 0x427914: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x427914u;
    SET_GPR_U32(ctx, 31, 0x42791Cu);
    ctx->pc = 0x427918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427914u;
    // 0x427918: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x427914u, 0x42791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42791Cu;
label_42791c:
    // 0x42791c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42791Cu;
    SET_GPR_U32(ctx, 31, 0x427924u);
    ctx->pc = 0x427920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42791Cu;
    // 0x427920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42791Cu, 0x427924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427924u;
label_427924:
    // 0x427924: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x427924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x427928: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42792c: 0xc105898  jal         func_416260
    ctx->pc = 0x42792Cu;
    SET_GPR_U32(ctx, 31, 0x427934u);
    ctx->pc = 0x427930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42792Cu;
    // 0x427930: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42792Cu, 0x427934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427934u;
label_427934:
    // 0x427934: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x427934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x427938: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42793c: 0x26103a68  addiu       $s0, $s0, 0x3A68
    ctx->pc = 0x42793cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14952));
    // 0x427940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x427940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427944: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x427944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x427948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42794c: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x42794cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x427950: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x427950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x427954: 0xa2020054  sb          $v0, 0x54($s0)
    ctx->pc = 0x427954u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x427958: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x427958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x42795c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x42795cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x427960: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x427960u;
    SET_GPR_U32(ctx, 31, 0x427968u);
    ctx->pc = 0x427964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427960u;
    // 0x427964: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x427960u, 0x427968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427968u;
label_427968:
    // 0x427968: 0xc105884  jal         func_416210
    ctx->pc = 0x427968u;
    SET_GPR_U32(ctx, 31, 0x427970u);
    ctx->pc = 0x42796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427968u;
    // 0x42796c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x427968u, 0x427970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427970u;
label_427970:
    // 0x427970: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427970u;
    SET_GPR_U32(ctx, 31, 0x427978u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427970u, 0x427978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427978u;
label_427978:
    // 0x427978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x427978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42797c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x42797Cu;
    SET_GPR_U32(ctx, 31, 0x427984u);
    ctx->pc = 0x427980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42797Cu;
    // 0x427980: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x42797Cu, 0x427984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427984u;
label_427984:
    // 0x427984: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427984u;
    SET_GPR_U32(ctx, 31, 0x42798Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427984u, 0x42798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42798Cu;
label_42798c:
    // 0x42798c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42798cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427990: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x427990u;
    SET_GPR_U32(ctx, 31, 0x427998u);
    ctx->pc = 0x427994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427990u;
    // 0x427994: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x427990u, 0x427998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427998u;
label_427998:
    // 0x427998: 0xc1098c6  jal         func_426318
    ctx->pc = 0x427998u;
    SET_GPR_U32(ctx, 31, 0x4279A0u);
    ctx->pc = 0x426318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426318u, 0x427998u, 0x4279A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4279A0u;
label_4279a0:
    // 0x4279a0: 0xa2000051  sb          $zero, 0x51($s0)
    ctx->pc = 0x4279a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x4279a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4279a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4279a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4279a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4279ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4279ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4279B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4279ACu;
        // 0x4279b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4279ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4279B4u;
    // 0x4279b4: 0x0  nop
    ctx->pc = 0x4279b4u;
    // NOP
}
