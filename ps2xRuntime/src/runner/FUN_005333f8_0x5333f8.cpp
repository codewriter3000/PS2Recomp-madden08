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

// Function: FUN_005333f8
// Address: 0x5333f8 - 0x5337a0
void FUN_005333f8_0x5333f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005333f8_0x5333f8");
#endif

    switch (ctx->pc) {
        case 0x53343cu: goto label_53343c;
        case 0x533454u: goto label_533454;
        case 0x53345cu: goto label_53345c;
        case 0x533468u: goto label_533468;
        case 0x533470u: goto label_533470;
        case 0x5334c0u: goto label_5334c0;
        case 0x533518u: goto label_533518;
        case 0x533524u: goto label_533524;
        case 0x533530u: goto label_533530;
        case 0x53353cu: goto label_53353c;
        case 0x533548u: goto label_533548;
        case 0x533554u: goto label_533554;
        case 0x533560u: goto label_533560;
        case 0x533590u: goto label_533590;
        case 0x533598u: goto label_533598;
        case 0x5335a0u: goto label_5335a0;
        case 0x5335c4u: goto label_5335c4;
        case 0x53363cu: goto label_53363c;
        case 0x533650u: goto label_533650;
        case 0x533690u: goto label_533690;
        case 0x5336e4u: goto label_5336e4;
        case 0x533738u: goto label_533738;
        case 0x533758u: goto label_533758;
        case 0x53376cu: goto label_53376c;
        default: break;
    }

    ctx->pc = 0x5333f8u;

    // 0x5333f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5333f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5333fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5333fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x533400: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x533400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x533404: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x533404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x533408: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x533408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53340c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x53340cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x533410: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x533410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x533414: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x533414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x533418: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x533418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x53341c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x53341cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x533420: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x533420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x533424: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x533424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x533428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x533428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53342c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x53342cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x533430: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x533430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x533434: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x533434u;
    SET_GPR_U32(ctx, 31, 0x53343Cu);
    ctx->pc = 0x533438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533434u;
    // 0x533438: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x533434u, 0x53343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53343Cu;
label_53343c:
    // 0x53343c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53343Cu;
    {
        const bool branch_taken_0x53343c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53343Cu;
        // 0x533440: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53343c) {
            ctx->pc = 0x533454u;
            goto label_533454;
        }
    }
    ctx->pc = 0x533444u;
    // 0x533444: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x533444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x533448: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x533448u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x53344c: 0xc11e48e  jal         func_479238
    ctx->pc = 0x53344Cu;
    SET_GPR_U32(ctx, 31, 0x533454u);
    ctx->pc = 0x533450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53344Cu;
    // 0x533450: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x53344Cu, 0x533454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533454u;
label_533454:
    // 0x533454: 0xc14cba6  jal         func_532E98
    ctx->pc = 0x533454u;
    SET_GPR_U32(ctx, 31, 0x53345Cu);
    ctx->pc = 0x533458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533454u;
    // 0x533458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532E98u, 0x533454u, 0x53345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53345Cu;
label_53345c:
    // 0x53345c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x53345cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x533460: 0xc14cc6e  jal         func_5331B8
    ctx->pc = 0x533460u;
    SET_GPR_U32(ctx, 31, 0x533468u);
    ctx->pc = 0x533464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533460u;
    // 0x533464: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5331B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5331B8u, 0x533460u, 0x533468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533468u;
label_533468:
    // 0x533468: 0xc14cc0c  jal         func_533030
    ctx->pc = 0x533468u;
    SET_GPR_U32(ctx, 31, 0x533470u);
    ctx->pc = 0x53346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533468u;
    // 0x53346c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x533030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x533030u, 0x533468u, 0x533470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533470u;
label_533470:
    // 0x533470: 0x96430060  lhu         $v1, 0x60($s2)
    ctx->pc = 0x533470u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x533474: 0x3117a  dsrl        $v0, $v1, 5
    ctx->pc = 0x533474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 5);
    // 0x533478: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x533478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53347c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x53347Cu;
    {
        const bool branch_taken_0x53347c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53347Cu;
        // 0x533480: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53347c) {
            ctx->pc = 0x5334A4u;
            goto label_5334a4;
        }
    }
    ctx->pc = 0x533484u;
    // 0x533484: 0x311fa  dsrl        $v0, $v1, 7
    ctx->pc = 0x533484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 7);
    // 0x533488: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x533488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53348c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53348cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x533490: 0x24640f58  addiu       $a0, $v1, 0xF58
    ctx->pc = 0x533490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3928));
    // 0x533494: 0x247e0f80  addiu       $fp, $v1, 0xF80
    ctx->pc = 0x533494u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 3968));
    // 0x533498: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x533498u;
    {
        const bool branch_taken_0x533498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533498u;
        // 0x53349c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533498) {
            ctx->pc = 0x5334FCu;
            goto label_5334fc;
        }
    }
    ctx->pc = 0x5334A0u;
    // 0x5334a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5334a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5334a4:
    // 0x5334a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5334a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5334a8: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x5334a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x5334ac: 0x24430f58  addiu       $v1, $v0, 0xF58
    ctx->pc = 0x5334acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3928));
    // 0x5334b0: 0x245e0f80  addiu       $fp, $v0, 0xF80
    ctx->pc = 0x5334b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 3968));
    // 0x5334b4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5334b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5334b8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5334b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5334bc: 0x0  nop
    ctx->pc = 0x5334bcu;
    // NOP
label_5334c0:
    // 0x5334c0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5334c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5334c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5334c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5334c8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5334C8u;
    {
        const bool branch_taken_0x5334c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5334c8) {
            ctx->pc = 0x5334CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5334C8u;
            // 0x5334cc: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5334ECu;
            goto label_5334ec;
        }
    }
    ctx->pc = 0x5334D0u;
    // 0x5334d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5334d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5334d4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5334D4u;
    {
        const bool branch_taken_0x5334d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5334D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5334D4u;
        // 0x5334d8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5334d4) {
            ctx->pc = 0x5334ECu;
            goto label_5334ec;
        }
    }
    ctx->pc = 0x5334DCu;
    // 0x5334dc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5334dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5334e0: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x5334e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x5334e4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5334e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x5334e8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5334e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5334ec:
    // 0x5334ec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x5334ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5334f0: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x5334f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5334f4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5334F4u;
    {
        const bool branch_taken_0x5334f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5334F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5334F4u;
        // 0x5334f8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5334f4) {
            ctx->pc = 0x5334C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5334c0;
        }
    }
    ctx->pc = 0x5334FCu;
label_5334fc:
    // 0x5334fc: 0x96420060  lhu         $v0, 0x60($s2)
    ctx->pc = 0x5334fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x533500: 0x210ba  dsrl        $v0, $v0, 2
    ctx->pc = 0x533500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 2);
    // 0x533504: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x533504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x533508: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x533508u;
    {
        const bool branch_taken_0x533508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x533508) {
            ctx->pc = 0x53350Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533508u;
            // 0x53350c: 0x96420060  lhu         $v0, 0x60($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533564u;
            goto label_533564;
        }
    }
    ctx->pc = 0x533510u;
    // 0x533510: 0xc152d20  jal         func_54B480
    ctx->pc = 0x533510u;
    SET_GPR_U32(ctx, 31, 0x533518u);
    ctx->pc = 0x533514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533510u;
    // 0x533514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x533510u, 0x533518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533518u;
label_533518:
    // 0x533518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53351c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x53351Cu;
    SET_GPR_U32(ctx, 31, 0x533524u);
    ctx->pc = 0x533520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53351Cu;
    // 0x533520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x53351Cu, 0x533524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533524u;
label_533524:
    // 0x533524: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x533524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x533528: 0xc1244d2  jal         func_491348
    ctx->pc = 0x533528u;
    SET_GPR_U32(ctx, 31, 0x533530u);
    ctx->pc = 0x53352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533528u;
    // 0x53352c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x533528u, 0x533530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533530u;
label_533530:
    // 0x533530: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x533530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x533534: 0xc1244d2  jal         func_491348
    ctx->pc = 0x533534u;
    SET_GPR_U32(ctx, 31, 0x53353Cu);
    ctx->pc = 0x533538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533534u;
    // 0x533538: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x533534u, 0x53353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53353Cu;
label_53353c:
    // 0x53353c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x53353cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x533540: 0xc1244d2  jal         func_491348
    ctx->pc = 0x533540u;
    SET_GPR_U32(ctx, 31, 0x533548u);
    ctx->pc = 0x533544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533540u;
    // 0x533544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x533540u, 0x533548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533548u;
label_533548:
    // 0x533548: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x533548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53354c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x53354Cu;
    SET_GPR_U32(ctx, 31, 0x533554u);
    ctx->pc = 0x533550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53354Cu;
    // 0x533550: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x53354Cu, 0x533554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533554u;
label_533554:
    // 0x533554: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x533554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x533558: 0xc1244d2  jal         func_491348
    ctx->pc = 0x533558u;
    SET_GPR_U32(ctx, 31, 0x533560u);
    ctx->pc = 0x53355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533558u;
    // 0x53355c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x533558u, 0x533560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533560u;
label_533560:
    // 0x533560: 0x96420060  lhu         $v0, 0x60($s2)
    ctx->pc = 0x533560u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
label_533564:
    // 0x533564: 0x211ba  dsrl        $v0, $v0, 6
    ctx->pc = 0x533564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 6);
    // 0x533568: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x533568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53356c: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x53356Cu;
    {
        const bool branch_taken_0x53356c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53356c) {
            ctx->pc = 0x533570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53356Cu;
            // 0x533570: 0x92430004  lbu         $v1, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533628u;
            goto label_533628;
        }
    }
    ctx->pc = 0x533574u;
    // 0x533574: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x533574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x533578: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x533578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x53357c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x53357cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533580: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x533580u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533584: 0x2417fffe  addiu       $s7, $zero, -0x2
    ctx->pc = 0x533584u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x533588: 0x26560010  addiu       $s6, $s2, 0x10
    ctx->pc = 0x533588u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x53358c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53358cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_533590:
    // 0x533590: 0x26750001  addiu       $s5, $s3, 0x1
    ctx->pc = 0x533590u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x533594: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x533594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_533598:
    // 0x533598: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x533598u;
    SET_GPR_U32(ctx, 31, 0x5335A0u);
    ctx->pc = 0x53359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533598u;
    // 0x53359c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x533598u, 0x5335A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5335A0u;
label_5335a0:
    // 0x5335a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5335a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5335a4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x5335a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5335a8: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5335A8u;
    {
        const bool branch_taken_0x5335a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5335ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5335A8u;
        // 0x5335ac: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5335a8) {
            ctx->pc = 0x533604u;
            goto label_533604;
        }
    }
    ctx->pc = 0x5335B0u;
    // 0x5335b0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5335b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5335b4: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5335B4u;
    {
        const bool branch_taken_0x5335b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5335B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5335B4u;
        // 0x5335b8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5335b4) {
            ctx->pc = 0x533600u;
            goto label_533600;
        }
    }
    ctx->pc = 0x5335BCu;
    // 0x5335bc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5335BCu;
    SET_GPR_U32(ctx, 31, 0x5335C4u);
    ctx->pc = 0x5335C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5335BCu;
    // 0x5335c0: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5335BCu, 0x5335C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5335C4u;
label_5335c4:
    // 0x5335c4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5335c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5335c8: 0x0  nop
    ctx->pc = 0x5335c8u;
    // NOP
    // 0x5335cc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5335CCu;
    {
        const bool branch_taken_0x5335cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5335D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5335CCu;
        // 0x5335d0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5335cc) {
            ctx->pc = 0x533604u;
            goto label_533604;
        }
    }
    ctx->pc = 0x5335D4u;
    // 0x5335d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5335d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5335d8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x5335d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5335dc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5335dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5335e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5335E0u;
    {
        const bool branch_taken_0x5335e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5335E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5335E0u;
        // 0x5335e4: 0x771024  and         $v0, $v1, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5335e0) {
            ctx->pc = 0x533600u;
            goto label_533600;
        }
    }
    ctx->pc = 0x5335E8u;
    // 0x5335e8: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x5335e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5335ec: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x5335ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x5335f0: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x5335f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x5335f4: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5335f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5335f8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x5335f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x5335fc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5335fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_533600:
    // 0x533600: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x533600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_533604:
    // 0x533604: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x533604u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x533608: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x533608u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53360c: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x53360Cu;
    {
        const bool branch_taken_0x53360c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x533610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53360Cu;
        // 0x533610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53360c) {
            ctx->pc = 0x533598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_533598;
        }
    }
    ctx->pc = 0x533614u;
    // 0x533614: 0x32b300ff  andi        $s3, $s5, 0xFF
    ctx->pc = 0x533614u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x533618: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x533618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x53361c: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x53361Cu;
    {
        const bool branch_taken_0x53361c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53361c) {
            ctx->pc = 0x533620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53361Cu;
            // 0x533620: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_533590;
        }
    }
    ctx->pc = 0x533624u;
    // 0x533624: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x533624u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_533628:
    // 0x533628: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x533628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x53362c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53362Cu;
    {
        const bool branch_taken_0x53362c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x533630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53362Cu;
        // 0x533630: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53362c) {
            ctx->pc = 0x533688u;
            goto label_533688;
        }
    }
    ctx->pc = 0x533634u;
    // 0x533634: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x533634u;
    SET_GPR_U32(ctx, 31, 0x53363Cu);
    ctx->pc = 0x533638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533634u;
    // 0x533638: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x533634u, 0x53363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53363Cu;
label_53363c:
    // 0x53363c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53363cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533640: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x533640u;
    {
        const bool branch_taken_0x533640 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x533644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533640u;
        // 0x533644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533640) {
            ctx->pc = 0x533684u;
            goto label_533684;
        }
    }
    ctx->pc = 0x533648u;
    // 0x533648: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x533648u;
    {
        const bool branch_taken_0x533648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533648u;
        // 0x53364c: 0x8ca200ec  lw          $v0, 0xEC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533648) {
            ctx->pc = 0x533668u;
            goto label_533668;
        }
    }
    ctx->pc = 0x533650u;
label_533650:
    // 0x533650: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x533650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x533654: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x533654u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x533658: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x533658u;
    {
        const bool branch_taken_0x533658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533658u;
        // 0x53365c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533658) {
            ctx->pc = 0x533684u;
            goto label_533684;
        }
    }
    ctx->pc = 0x533660u;
    // 0x533660: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x533660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x533664: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x533664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_533668:
    // 0x533668: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x533668u;
    {
        const bool branch_taken_0x533668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x533668) {
            ctx->pc = 0x53366Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533668u;
            // 0x53366c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_533650;
        }
    }
    ctx->pc = 0x533670u;
    // 0x533670: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x533670u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533674: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x533674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x533678: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x533678u;
    {
        const bool branch_taken_0x533678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x53367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533678u;
        // 0x53367c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533678) {
            ctx->pc = 0x533650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_533650;
        }
    }
    ctx->pc = 0x533680u;
    // 0x533680: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x533680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_533684:
    // 0x533684: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x533684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_533688:
    // 0x533688: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x533688u;
    SET_GPR_U32(ctx, 31, 0x533690u);
    ctx->pc = 0x53368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533688u;
    // 0x53368c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x533688u, 0x533690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533690u;
label_533690:
    // 0x533690: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x533690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x533694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x533694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x533698: 0x0  nop
    ctx->pc = 0x533698u;
    // NOP
    // 0x53369c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x53369cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5336a0: 0x0  nop
    ctx->pc = 0x5336a0u;
    // NOP
    // 0x5336a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5336A4u;
    {
        const bool branch_taken_0x5336a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5336a4) {
            ctx->pc = 0x5336A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5336A4u;
            // 0x5336a8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5336ACu;
            goto label_5336ac;
        }
    }
    ctx->pc = 0x5336ACu;
label_5336ac:
    // 0x5336ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5336acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5336b0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x5336b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x5336b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5336b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5336b8: 0xc4810f70  lwc1        $f1, 0xF70($a0)
    ctx->pc = 0x5336b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5336bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5336bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5336c0: 0x0  nop
    ctx->pc = 0x5336c0u;
    // NOP
    // 0x5336c4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5336C4u;
    {
        const bool branch_taken_0x5336c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5336c4) {
            ctx->pc = 0x5336C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5336C4u;
            // 0x5336c8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5336CCu;
            goto label_5336cc;
        }
    }
    ctx->pc = 0x5336CCu;
label_5336cc:
    // 0x5336cc: 0x92420060  lbu         $v0, 0x60($s2)
    ctx->pc = 0x5336ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x5336d0: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x5336d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x5336d4: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5336D4u;
    {
        const bool branch_taken_0x5336d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5336d4) {
            ctx->pc = 0x5336D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5336D4u;
            // 0x5336d8: 0x96420060  lhu         $v0, 0x60($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533720u;
            goto label_533720;
        }
    }
    ctx->pc = 0x5336DCu;
    // 0x5336dc: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x5336DCu;
    SET_GPR_U32(ctx, 31, 0x5336E4u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x5336DCu, 0x5336E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5336E4u;
label_5336e4:
    // 0x5336e4: 0xc7818dd0  lwc1        $f1, -0x7230($gp)
    ctx->pc = 0x5336e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294938064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5336e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5336e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5336ec: 0x0  nop
    ctx->pc = 0x5336ecu;
    // NOP
    // 0x5336f0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5336f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5336f4: 0x0  nop
    ctx->pc = 0x5336f4u;
    // NOP
    // 0x5336f8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5336F8u;
    {
        const bool branch_taken_0x5336f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5336f8) {
            ctx->pc = 0x533708u;
            goto label_533708;
        }
    }
    ctx->pc = 0x533700u;
    // 0x533700: 0xc44000ec  lwc1        $f0, 0xEC($v0)
    ctx->pc = 0x533700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533704: 0xe7808dd0  swc1        $f0, -0x7230($gp)
    ctx->pc = 0x533704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294938064), bits); }
label_533708:
    // 0x533708: 0x3c012edb  lui         $at, 0x2EDB
    ctx->pc = 0x533708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)11995 << 16));
    // 0x53370c: 0x3421e6ff  ori         $at, $at, 0xE6FF
    ctx->pc = 0x53370cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59135);
    // 0x533710: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x533710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x533714: 0x0  nop
    ctx->pc = 0x533714u;
    // NOP
    // 0x533718: 0xe44000ec  swc1        $f0, 0xEC($v0)
    ctx->pc = 0x533718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 236), bits); }
    // 0x53371c: 0x96420060  lhu         $v0, 0x60($s2)
    ctx->pc = 0x53371cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
label_533720:
    // 0x533720: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x533720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x533724: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x533724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x533728: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x533728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53372c: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x53372cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x533730: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x533730u;
    SET_GPR_U32(ctx, 31, 0x533738u);
    ctx->pc = 0x533734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533730u;
    // 0x533734: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x533730u, 0x533738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533738u;
label_533738:
    // 0x533738: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x533738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53373c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x53373Cu;
    {
        const bool branch_taken_0x53373c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53373Cu;
        // 0x533740: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53373c) {
            ctx->pc = 0x533770u;
            goto label_533770;
        }
    }
    ctx->pc = 0x533744u;
    // 0x533744: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x533744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x533748: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x533748u;
    {
        const bool branch_taken_0x533748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x533748) {
            ctx->pc = 0x53374Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533748u;
            // 0x53374c: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53375Cu;
            goto label_53375c;
        }
    }
    ctx->pc = 0x533750u;
    // 0x533750: 0xc1d66fc  jal         func_759BF0
    ctx->pc = 0x533750u;
    SET_GPR_U32(ctx, 31, 0x533758u);
    ctx->pc = 0x533754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533750u;
    // 0x533754: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759BF0u, 0x533750u, 0x533758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533758u;
label_533758:
    // 0x533758: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x533758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_53375c:
    // 0x53375c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53375Cu;
    {
        const bool branch_taken_0x53375c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x533760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53375Cu;
        // 0x533760: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53375c) {
            ctx->pc = 0x533770u;
            goto label_533770;
        }
    }
    ctx->pc = 0x533764u;
    // 0x533764: 0xc1d66fc  jal         func_759BF0
    ctx->pc = 0x533764u;
    SET_GPR_U32(ctx, 31, 0x53376Cu);
    ctx->pc = 0x533768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533764u;
    // 0x533768: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759BF0u, 0x533764u, 0x53376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53376Cu;
label_53376c:
    // 0x53376c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x53376cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_533770:
    // 0x533770: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x533770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x533774: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x533774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x533778: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x533778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53377c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x53377cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x533780: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x533780u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x533784: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x533784u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x533788: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x533788u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53378c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x53378cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x533790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x533790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x533794: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x533794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x533798: 0x3e00008  jr          $ra
    ctx->pc = 0x533798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533798u;
        // 0x53379c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5337A0u;
}
