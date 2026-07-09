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

// Function: sub_00246108
// Address: 0x246108 - 0x246300
void sub_00246108_0x246108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246108_0x246108");
#endif

    switch (ctx->pc) {
        case 0x24613cu: goto label_24613c;
        case 0x24615cu: goto label_24615c;
        case 0x246170u: goto label_246170;
        case 0x246180u: goto label_246180;
        case 0x246198u: goto label_246198;
        case 0x2461b8u: goto label_2461b8;
        case 0x2461c4u: goto label_2461c4;
        case 0x2461f4u: goto label_2461f4;
        case 0x2461fcu: goto label_2461fc;
        case 0x246210u: goto label_246210;
        case 0x246220u: goto label_246220;
        case 0x246230u: goto label_246230;
        case 0x246244u: goto label_246244;
        case 0x24624cu: goto label_24624c;
        case 0x246254u: goto label_246254;
        case 0x246278u: goto label_246278;
        case 0x246284u: goto label_246284;
        case 0x2462a8u: goto label_2462a8;
        case 0x2462bcu: goto label_2462bc;
        case 0x2462c4u: goto label_2462c4;
        default: break;
    }

    ctx->pc = 0x246108u;

    // 0x246108: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x246108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x24610c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x24610cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x246110: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x246110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x246114: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x246114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246118: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x246118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x24611c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x24611cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x246120: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x246120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x246124: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x246124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246128: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x246128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x24612c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24612cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246130: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x246130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x246134: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x246134u;
    SET_GPR_U32(ctx, 31, 0x24613Cu);
    ctx->pc = 0x246138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246134u;
    // 0x246138: 0xa7a00040  sh          $zero, 0x40($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x246134u, 0x24613Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24613Cu;
label_24613c:
    // 0x24613c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24613cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246140: 0x9382e2b4  lbu         $v0, -0x1D4C($gp)
    ctx->pc = 0x246140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959796)));
    // 0x246144: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x246144u;
    {
        const bool branch_taken_0x246144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246144) {
            ctx->pc = 0x246148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246144u;
            // 0x246148: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2462E0u;
            goto label_2462e0;
        }
    }
    ctx->pc = 0x24614Cu;
    // 0x24614c: 0x1240004f  beqz        $s2, . + 4 + (0x4F << 2)
    ctx->pc = 0x24614Cu;
    {
        const bool branch_taken_0x24614c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x246150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24614Cu;
        // 0x246150: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24614c) {
            ctx->pc = 0x24628Cu;
            goto label_24628c;
        }
    }
    ctx->pc = 0x246154u;
    // 0x246154: 0xc091928  jal         func_2464A0
    ctx->pc = 0x246154u;
    SET_GPR_U32(ctx, 31, 0x24615Cu);
    ctx->pc = 0x246158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246154u;
    // 0x246158: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2464A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464A0u, 0x246154u, 0x24615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24615Cu;
label_24615c:
    // 0x24615c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24615cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246160: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x246160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x246164: 0xa383e2b6  sb          $v1, -0x1D4A($gp)
    ctx->pc = 0x246164u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959798), (uint8_t)GPR_U32(ctx, 3));
    // 0x246168: 0xc066ebe  jal         func_19BAF8
    ctx->pc = 0x246168u;
    SET_GPR_U32(ctx, 31, 0x246170u);
    ctx->pc = 0x24616Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246168u;
    // 0x24616c: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x246168u, 0x246170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246170u;
label_246170:
    // 0x246170: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x246170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x246174: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x246174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246178: 0xc066da2  jal         func_19B688
    ctx->pc = 0x246178u;
    SET_GPR_U32(ctx, 31, 0x246180u);
    ctx->pc = 0x24617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246178u;
    // 0x24617c: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B688u, 0x246178u, 0x246180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246180u;
label_246180:
    // 0x246180: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x246180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x246184: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x246184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246188: 0x24a5f778  addiu       $a1, $a1, -0x888
    ctx->pc = 0x246188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965112));
    // 0x24618c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24618cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246190: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x246190u;
    SET_GPR_U32(ctx, 31, 0x246198u);
    ctx->pc = 0x246194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246190u;
    // 0x246194: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x246190u, 0x246198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246198u;
label_246198:
    // 0x246198: 0x9382e2b4  lbu         $v0, -0x1D4C($gp)
    ctx->pc = 0x246198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959796)));
    // 0x24619c: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x24619Cu;
    {
        const bool branch_taken_0x24619c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24619Cu;
        // 0x2461a0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24619c) {
            ctx->pc = 0x246270u;
            goto label_246270;
        }
    }
    ctx->pc = 0x2461A4u;
    // 0x2461a4: 0x3c140015  lui         $s4, 0x15
    ctx->pc = 0x2461a4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21 << 16));
    // 0x2461a8: 0x2452f460  addiu       $s2, $v0, -0xBA0
    ctx->pc = 0x2461a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964320));
    // 0x2461ac: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x2461acu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
    // 0x2461b0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2461b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2461b4: 0x0  nop
    ctx->pc = 0x2461b4u;
    // NOP
label_2461b8:
    // 0x2461b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2461b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2461bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2461BCu;
    SET_GPR_U32(ctx, 31, 0x2461C4u);
    ctx->pc = 0x2461C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461BCu;
    // 0x2461c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2461BCu, 0x2461C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461C4u;
label_2461c4:
    // 0x2461c4: 0x97a70040  lhu         $a3, 0x40($sp)
    ctx->pc = 0x2461c4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2461c8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2461C8u;
    {
        const bool branch_taken_0x2461c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2461c8) {
            ctx->pc = 0x2461CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2461C8u;
            // 0x2461cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2461D0u;
            goto label_2461d0;
        }
    }
    ctx->pc = 0x2461D0u;
label_2461d0:
    // 0x2461d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2461d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2461d4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2461d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2461d8: 0xf0001b  divu        $zero, $a3, $s0
    ctx->pc = 0x2461d8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x2461dc: 0x2686f788  addiu       $a2, $s4, -0x878
    ctx->pc = 0x2461dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294965128));
    // 0x2461e0: 0x3812  mflo        $a3
    ctx->pc = 0x2461e0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x2461e4: 0x4010  mfhi        $t0
    ctx->pc = 0x2461e4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2461e8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2461e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2461ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2461ECu;
    SET_GPR_U32(ctx, 31, 0x2461F4u);
    ctx->pc = 0x2461F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461ECu;
    // 0x2461f0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2461ECu, 0x2461F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461F4u;
label_2461f4:
    // 0x2461f4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2461F4u;
    SET_GPR_U32(ctx, 31, 0x2461FCu);
    ctx->pc = 0x2461F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461F4u;
    // 0x2461f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2461F4u, 0x2461FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461FCu;
label_2461fc:
    // 0x2461fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2461fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246200: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x246200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246204: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x246204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x246208: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x246208u;
    SET_GPR_U32(ctx, 31, 0x246210u);
    ctx->pc = 0x24620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246208u;
    // 0x24620c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x246208u, 0x246210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246210u;
label_246210:
    // 0x246210: 0x2784e2b5  addiu       $a0, $gp, -0x1D4B
    ctx->pc = 0x246210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959797));
    // 0x246214: 0x2785e2b4  addiu       $a1, $gp, -0x1D4C
    ctx->pc = 0x246214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959796));
    // 0x246218: 0xc078dcc  jal         func_1E3730
    ctx->pc = 0x246218u;
    SET_GPR_U32(ctx, 31, 0x246220u);
    ctx->pc = 0x1E3730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3730u, 0x246218u, 0x246220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246220u;
label_246220:
    // 0x246220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x246220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246224: 0x2786e2e0  addiu       $a2, $gp, -0x1D20
    ctx->pc = 0x246224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959840));
    // 0x246228: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x246228u;
    SET_GPR_U32(ctx, 31, 0x246230u);
    ctx->pc = 0x24622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246228u;
    // 0x24622c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x246228u, 0x246230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246230u;
label_246230:
    // 0x246230: 0x8f83e2d0  lw          $v1, -0x1D30($gp)
    ctx->pc = 0x246230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959824)));
    // 0x246234: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x246234u;
    {
        const bool branch_taken_0x246234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x246234) {
            ctx->pc = 0x246244u;
            goto label_246244;
        }
    }
    ctx->pc = 0x24623Cu;
    // 0x24623c: 0xc07919c  jal         func_1E4670
    ctx->pc = 0x24623Cu;
    SET_GPR_U32(ctx, 31, 0x246244u);
    ctx->pc = 0x246240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24623Cu;
    // 0x246240: 0x26644c98  addiu       $a0, $s3, 0x4C98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 19608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4670u, 0x24623Cu, 0x246244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246244u;
label_246244:
    // 0x246244: 0xc091aba  jal         func_246AE8
    ctx->pc = 0x246244u;
    SET_GPR_U32(ctx, 31, 0x24624Cu);
    ctx->pc = 0x246AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246AE8u, 0x246244u, 0x24624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24624Cu;
label_24624c:
    // 0x24624c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x24624Cu;
    SET_GPR_U32(ctx, 31, 0x246254u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x24624Cu, 0x246254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246254u;
label_246254:
    // 0x246254: 0x9383e2b5  lbu         $v1, -0x1D4B($gp)
    ctx->pc = 0x246254u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959797)));
    // 0x246258: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x246258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x24625c: 0x9382e2b4  lbu         $v0, -0x1D4C($gp)
    ctx->pc = 0x24625cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959796)));
    // 0x246260: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x246260u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x246264: 0x9383e2b4  lbu         $v1, -0x1D4C($gp)
    ctx->pc = 0x246264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959796)));
    // 0x246268: 0x1060ffd3  beqz        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x246268u;
    {
        const bool branch_taken_0x246268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246268u;
        // 0x24626c: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246268) {
            ctx->pc = 0x2461B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2461b8;
        }
    }
    ctx->pc = 0x246270u;
label_246270:
    // 0x246270: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x246270u;
    SET_GPR_U32(ctx, 31, 0x246278u);
    ctx->pc = 0x246274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246270u;
    // 0x246274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x246270u, 0x246278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246278u;
label_246278:
    // 0x246278: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x246278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x24627c: 0xc066f2c  jal         func_19BCB0
    ctx->pc = 0x24627Cu;
    SET_GPR_U32(ctx, 31, 0x246284u);
    ctx->pc = 0x246280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24627Cu;
    // 0x246280: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BCB0u, 0x24627Cu, 0x246284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246284u;
label_246284:
    // 0x246284: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x246284u;
    {
        const bool branch_taken_0x246284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246284u;
        // 0x246288: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246284) {
            ctx->pc = 0x2462E0u;
            goto label_2462e0;
        }
    }
    ctx->pc = 0x24628Cu;
label_24628c:
    // 0x24628c: 0x9382e2b6  lbu         $v0, -0x1D4A($gp)
    ctx->pc = 0x24628cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959798)));
    // 0x246290: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x246290u;
    {
        const bool branch_taken_0x246290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246290) {
            ctx->pc = 0x246294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246290u;
            // 0x246294: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2462D8u;
            goto label_2462d8;
        }
    }
    ctx->pc = 0x246298u;
    // 0x246298: 0x2785e2b4  addiu       $a1, $gp, -0x1D4C
    ctx->pc = 0x246298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959796));
    // 0x24629c: 0x2784e2b5  addiu       $a0, $gp, -0x1D4B
    ctx->pc = 0x24629cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959797));
    // 0x2462a0: 0xc078dcc  jal         func_1E3730
    ctx->pc = 0x2462A0u;
    SET_GPR_U32(ctx, 31, 0x2462A8u);
    ctx->pc = 0x1E3730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3730u, 0x2462A0u, 0x2462A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462A8u;
label_2462a8:
    // 0x2462a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2462a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2462ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2462acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462b0: 0x2786e2e0  addiu       $a2, $gp, -0x1D20
    ctx->pc = 0x2462b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959840));
    // 0x2462b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2462B4u;
    SET_GPR_U32(ctx, 31, 0x2462BCu);
    ctx->pc = 0x2462B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462B4u;
    // 0x2462b8: 0x24a5f460  addiu       $a1, $a1, -0xBA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2462B4u, 0x2462BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462BCu;
label_2462bc:
    // 0x2462bc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2462BCu;
    SET_GPR_U32(ctx, 31, 0x2462C4u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2462BCu, 0x2462C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462C4u;
label_2462c4:
    // 0x2462c4: 0x9383e2b5  lbu         $v1, -0x1D4B($gp)
    ctx->pc = 0x2462c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959797)));
    // 0x2462c8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2462c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x2462cc: 0x9382e2b4  lbu         $v0, -0x1D4C($gp)
    ctx->pc = 0x2462ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959796)));
    // 0x2462d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2462D0u;
    {
        const bool branch_taken_0x2462d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2462D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462D0u;
        // 0x2462d4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2462d0) {
            ctx->pc = 0x2462DCu;
            goto label_2462dc;
        }
    }
    ctx->pc = 0x2462D8u;
label_2462d8:
    // 0x2462d8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2462d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2462dc:
    // 0x2462dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2462dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2462e0:
    // 0x2462e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2462e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2462e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2462e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2462e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2462e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2462ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2462ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2462f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2462f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2462f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2462F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2462F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462F4u;
        // 0x2462f8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2462F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2462FCu;
    // 0x2462fc: 0x0  nop
    ctx->pc = 0x2462fcu;
    // NOP
}
