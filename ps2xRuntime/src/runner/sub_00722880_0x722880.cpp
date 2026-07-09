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

// Function: sub_00722880
// Address: 0x722880 - 0x722a40
void sub_00722880_0x722880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00722880_0x722880");
#endif

    switch (ctx->pc) {
        case 0x722894u: goto label_722894;
        case 0x72289cu: goto label_72289c;
        case 0x7228b0u: goto label_7228b0;
        case 0x7228c0u: goto label_7228c0;
        case 0x7228ccu: goto label_7228cc;
        case 0x7228e0u: goto label_7228e0;
        case 0x722910u: goto label_722910;
        case 0x722920u: goto label_722920;
        case 0x72292cu: goto label_72292c;
        case 0x722940u: goto label_722940;
        case 0x722948u: goto label_722948;
        case 0x722954u: goto label_722954;
        case 0x722968u: goto label_722968;
        case 0x722978u: goto label_722978;
        case 0x722984u: goto label_722984;
        case 0x722998u: goto label_722998;
        case 0x7229c4u: goto label_7229c4;
        case 0x7229d4u: goto label_7229d4;
        case 0x7229e0u: goto label_7229e0;
        case 0x7229f4u: goto label_7229f4;
        case 0x722a10u: goto label_722a10;
        case 0x722a1cu: goto label_722a1c;
        case 0x722a30u: goto label_722a30;
        default: break;
    }

    ctx->pc = 0x722880u;

    // 0x722880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x722880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x722884: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x722884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x722888: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x722888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x72288c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x72288Cu;
    SET_GPR_U32(ctx, 31, 0x722894u);
    ctx->pc = 0x722890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72288Cu;
    // 0x722890: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x72288Cu, 0x722894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722894u;
label_722894:
    // 0x722894: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x722894u;
    SET_GPR_U32(ctx, 31, 0x72289Cu);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x722894u, 0x72289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72289Cu;
label_72289c:
    // 0x72289c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72289Cu;
    {
        const bool branch_taken_0x72289c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7228A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72289Cu;
        // 0x7228a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72289c) {
            ctx->pc = 0x7228B8u;
            goto label_7228b8;
        }
    }
    ctx->pc = 0x7228A4u;
    // 0x7228a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7228a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7228a8: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7228A8u;
    SET_GPR_U32(ctx, 31, 0x7228B0u);
    ctx->pc = 0x7228ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7228A8u;
    // 0x7228ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7228A8u, 0x7228B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7228B0u;
label_7228b0:
    // 0x7228b0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x7228B0u;
    {
        const bool branch_taken_0x7228b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7228B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7228B0u;
        // 0x7228b4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7228b0) {
            ctx->pc = 0x7229F8u;
            goto label_7229f8;
        }
    }
    ctx->pc = 0x7228B8u;
label_7228b8:
    // 0x7228b8: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x7228B8u;
    SET_GPR_U32(ctx, 31, 0x7228C0u);
    ctx->pc = 0x7228BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7228B8u;
    // 0x7228bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x7228B8u, 0x7228C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7228C0u;
label_7228c0:
    // 0x7228c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7228c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7228c4: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x7228C4u;
    SET_GPR_U32(ctx, 31, 0x7228CCu);
    ctx->pc = 0x7228C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7228C4u;
    // 0x7228c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x7228C4u, 0x7228CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7228CCu;
label_7228cc:
    // 0x7228cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7228ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7228d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7228D0u;
    {
        const bool branch_taken_0x7228d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7228D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7228D0u;
        // 0x7228d4: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7228d0) {
            ctx->pc = 0x7228E4u;
            goto label_7228e4;
        }
    }
    ctx->pc = 0x7228D8u;
    // 0x7228d8: 0xc1e8868  jal         func_7A21A0
    ctx->pc = 0x7228D8u;
    SET_GPR_U32(ctx, 31, 0x7228E0u);
    ctx->pc = 0x7228DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7228D8u;
    // 0x7228dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A21A0u, 0x7228D8u, 0x7228E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7228E0u;
label_7228e0:
    // 0x7228e0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x7228e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_7228e4:
    // 0x7228e4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7228E4u;
    {
        const bool branch_taken_0x7228e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7228E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7228E4u;
        // 0x7228e8: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7228e4) {
            ctx->pc = 0x722970u;
            goto label_722970;
        }
    }
    ctx->pc = 0x7228ECu;
    // 0x7228ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7228ECu;
    {
        const bool branch_taken_0x7228ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7228F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7228ECu;
        // 0x7228f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7228ec) {
            ctx->pc = 0x722900u;
            goto label_722900;
        }
    }
    ctx->pc = 0x7228F4u;
    // 0x7228f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7228f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7228f8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7228f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x7228fc: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x7228fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_722900:
    // 0x722900: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x722900u;
    {
        const bool branch_taken_0x722900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x722900) {
            ctx->pc = 0x722918u;
            goto label_722918;
        }
    }
    ctx->pc = 0x722908u;
    // 0x722908: 0xc1c8b02  jal         func_722C08
    ctx->pc = 0x722908u;
    SET_GPR_U32(ctx, 31, 0x722910u);
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x722908u, 0x722910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722910u;
label_722910:
    // 0x722910: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x722910u;
    {
        const bool branch_taken_0x722910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x722910) {
            ctx->pc = 0x722940u;
            goto label_722940;
        }
    }
    ctx->pc = 0x722918u;
label_722918:
    // 0x722918: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x722918u;
    SET_GPR_U32(ctx, 31, 0x722920u);
    ctx->pc = 0x72291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722918u;
    // 0x72291c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x722918u, 0x722920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722920u;
label_722920:
    // 0x722920: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722924: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x722924u;
    SET_GPR_U32(ctx, 31, 0x72292Cu);
    ctx->pc = 0x722928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722924u;
    // 0x722928: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x722924u, 0x72292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72292Cu;
label_72292c:
    // 0x72292c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72292cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722930: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x722930u;
    {
        const bool branch_taken_0x722930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x722930) {
            ctx->pc = 0x722940u;
            goto label_722940;
        }
    }
    ctx->pc = 0x722938u;
    // 0x722938: 0xc1e8868  jal         func_7A21A0
    ctx->pc = 0x722938u;
    SET_GPR_U32(ctx, 31, 0x722940u);
    ctx->pc = 0x72293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722938u;
    // 0x72293c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A21A0u, 0x722938u, 0x722940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722940u;
label_722940:
    // 0x722940: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x722940u;
    SET_GPR_U32(ctx, 31, 0x722948u);
    ctx->pc = 0x722944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722940u;
    // 0x722944: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x722940u, 0x722948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722948u;
label_722948:
    // 0x722948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72294c: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x72294Cu;
    SET_GPR_U32(ctx, 31, 0x722954u);
    ctx->pc = 0x722950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72294Cu;
    // 0x722950: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x72294Cu, 0x722954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722954u;
label_722954:
    // 0x722954: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x722954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722958: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x722958u;
    {
        const bool branch_taken_0x722958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722958u;
        // 0x72295c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722958) {
            ctx->pc = 0x7229F8u;
            goto label_7229f8;
        }
    }
    ctx->pc = 0x722960u;
    // 0x722960: 0xc1e8868  jal         func_7A21A0
    ctx->pc = 0x722960u;
    SET_GPR_U32(ctx, 31, 0x722968u);
    ctx->pc = 0x722964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722960u;
    // 0x722964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A21A0u, 0x722960u, 0x722968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722968u;
label_722968:
    // 0x722968: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x722968u;
    {
        const bool branch_taken_0x722968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722968u;
        // 0x72296c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722968) {
            ctx->pc = 0x7229F8u;
            goto label_7229f8;
        }
    }
    ctx->pc = 0x722970u;
label_722970:
    // 0x722970: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x722970u;
    SET_GPR_U32(ctx, 31, 0x722978u);
    ctx->pc = 0x722974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722970u;
    // 0x722974: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x722970u, 0x722978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722978u;
label_722978:
    // 0x722978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72297c: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x72297Cu;
    SET_GPR_U32(ctx, 31, 0x722984u);
    ctx->pc = 0x722980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72297Cu;
    // 0x722980: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x72297Cu, 0x722984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722984u;
label_722984:
    // 0x722984: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x722984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722988: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x722988u;
    {
        const bool branch_taken_0x722988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722988u;
        // 0x72298c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722988) {
            ctx->pc = 0x7229A0u;
            goto label_7229a0;
        }
    }
    ctx->pc = 0x722990u;
    // 0x722990: 0xc1e8868  jal         func_7A21A0
    ctx->pc = 0x722990u;
    SET_GPR_U32(ctx, 31, 0x722998u);
    ctx->pc = 0x722994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722990u;
    // 0x722994: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A21A0u, 0x722990u, 0x722998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722998u;
label_722998:
    // 0x722998: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x722998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x72299c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x72299cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_7229a0:
    // 0x7229a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7229A0u;
    {
        const bool branch_taken_0x7229a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7229A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7229A0u;
        // 0x7229a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7229a0) {
            ctx->pc = 0x7229B4u;
            goto label_7229b4;
        }
    }
    ctx->pc = 0x7229A8u;
    // 0x7229a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7229a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7229ac: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7229acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x7229b0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x7229b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7229b4:
    // 0x7229b4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7229B4u;
    {
        const bool branch_taken_0x7229b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7229b4) {
            ctx->pc = 0x7229CCu;
            goto label_7229cc;
        }
    }
    ctx->pc = 0x7229BCu;
    // 0x7229bc: 0xc1c8b02  jal         func_722C08
    ctx->pc = 0x7229BCu;
    SET_GPR_U32(ctx, 31, 0x7229C4u);
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x7229BCu, 0x7229C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7229C4u;
label_7229c4:
    // 0x7229c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7229C4u;
    {
        const bool branch_taken_0x7229c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7229C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7229C4u;
        // 0x7229c8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7229c4) {
            ctx->pc = 0x7229F8u;
            goto label_7229f8;
        }
    }
    ctx->pc = 0x7229CCu;
label_7229cc:
    // 0x7229cc: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x7229CCu;
    SET_GPR_U32(ctx, 31, 0x7229D4u);
    ctx->pc = 0x7229D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7229CCu;
    // 0x7229d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x7229CCu, 0x7229D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7229D4u;
label_7229d4:
    // 0x7229d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7229d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7229d8: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x7229D8u;
    SET_GPR_U32(ctx, 31, 0x7229E0u);
    ctx->pc = 0x7229DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7229D8u;
    // 0x7229dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x7229D8u, 0x7229E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7229E0u;
label_7229e0:
    // 0x7229e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7229e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7229e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7229E4u;
    {
        const bool branch_taken_0x7229e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7229E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7229E4u;
        // 0x7229e8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7229e4) {
            ctx->pc = 0x7229F8u;
            goto label_7229f8;
        }
    }
    ctx->pc = 0x7229ECu;
    // 0x7229ec: 0xc1e8868  jal         func_7A21A0
    ctx->pc = 0x7229ECu;
    SET_GPR_U32(ctx, 31, 0x7229F4u);
    ctx->pc = 0x7229F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7229ECu;
    // 0x7229f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A21A0u, 0x7229ECu, 0x7229F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7229F4u;
label_7229f4:
    // 0x7229f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7229f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7229f8:
    // 0x7229f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7229F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7229FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7229F8u;
        // 0x7229fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7229F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722A00u;
    // 0x722a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x722a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x722a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x722a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x722a08: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x722A08u;
    SET_GPR_U32(ctx, 31, 0x722A10u);
    ctx->pc = 0x722A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722A08u;
    // 0x722a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x722A08u, 0x722A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A10u;
label_722a10:
    // 0x722a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722a14: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x722A14u;
    SET_GPR_U32(ctx, 31, 0x722A1Cu);
    ctx->pc = 0x722A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722A14u;
    // 0x722a18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x722A14u, 0x722A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A1Cu;
label_722a1c:
    // 0x722a1c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x722a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722a20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x722A20u;
    {
        const bool branch_taken_0x722a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x722A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722A20u;
        // 0x722a24: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722a20) {
            ctx->pc = 0x722A34u;
            goto label_722a34;
        }
    }
    ctx->pc = 0x722A28u;
    // 0x722a28: 0xc1e8868  jal         func_7A21A0
    ctx->pc = 0x722A28u;
    SET_GPR_U32(ctx, 31, 0x722A30u);
    ctx->pc = 0x722A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722A28u;
    // 0x722a2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A21A0u, 0x722A28u, 0x722A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A30u;
label_722a30:
    // 0x722a30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x722a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_722a34:
    // 0x722a34: 0x3e00008  jr          $ra
    ctx->pc = 0x722A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722A34u;
        // 0x722a38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722A3Cu;
    // 0x722a3c: 0x0  nop
    ctx->pc = 0x722a3cu;
    // NOP
}
