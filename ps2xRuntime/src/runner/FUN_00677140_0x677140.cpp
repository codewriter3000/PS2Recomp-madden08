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

// Function: FUN_00677140
// Address: 0x677140 - 0x677380
void FUN_00677140_0x677140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677140_0x677140");
#endif

    switch (ctx->pc) {
        case 0x677180u: goto label_677180;
        case 0x6771c0u: goto label_6771c0;
        case 0x6771d4u: goto label_6771d4;
        case 0x6771f0u: goto label_6771f0;
        case 0x677240u: goto label_677240;
        case 0x677260u: goto label_677260;
        case 0x67726cu: goto label_67726c;
        case 0x677274u: goto label_677274;
        case 0x677290u: goto label_677290;
        case 0x6772b4u: goto label_6772b4;
        case 0x6772e4u: goto label_6772e4;
        case 0x677320u: goto label_677320;
        case 0x677338u: goto label_677338;
        case 0x677344u: goto label_677344;
        case 0x677358u: goto label_677358;
        default: break;
    }

    ctx->pc = 0x677140u;

    // 0x677140: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x677140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x677144: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x677144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x677148: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x677148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x67714c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67714cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677150: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x677150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x677154: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x677154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x677158: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x677158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x67715c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x67715cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677160: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x677160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x677164: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x677164u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x677168: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x677168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x67716c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x67716cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x677170: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x677170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x677174: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x677174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x677178: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x677178u;
    SET_GPR_U32(ctx, 31, 0x677180u);
    ctx->pc = 0x67717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677178u;
    // 0x67717c: 0x241203ff  addiu       $s2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x677178u, 0x677180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677180u;
label_677180:
    // 0x677180: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x677180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x677184: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x677184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x677188: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x677188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67718c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x67718cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x677190: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x677190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x677194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677198: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x677198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x67719c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x67719cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x6771a0: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x6771a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x6771a4: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6771a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x6771a8: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x6771a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x6771ac: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6771acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6771b0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x6771b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x6771b4: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x6771b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x6771b8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6771B8u;
    SET_GPR_U32(ctx, 31, 0x6771C0u);
    ctx->pc = 0x6771BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6771B8u;
    // 0x6771bc: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6771B8u, 0x6771C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6771C0u;
label_6771c0:
    // 0x6771c0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6771c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6771c4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x6771c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6771c8: 0x24a57160  addiu       $a1, $a1, 0x7160
    ctx->pc = 0x6771c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29024));
    // 0x6771cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6771CCu;
    SET_GPR_U32(ctx, 31, 0x6771D4u);
    ctx->pc = 0x6771D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6771CCu;
    // 0x6771d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6771CCu, 0x6771D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6771D4u;
label_6771d4:
    // 0x6771d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6771d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6771d8: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6771D8u;
    {
        const bool branch_taken_0x6771d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6771d8) {
            ctx->pc = 0x6771DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6771D8u;
            // 0x6771dc: 0xafb10018  sw          $s1, 0x18($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6771F8u;
            goto label_6771f8;
        }
    }
    ctx->pc = 0x6771E0u;
    // 0x6771e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6771e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6771e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6771e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6771e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6771E8u;
    SET_GPR_U32(ctx, 31, 0x6771F0u);
    ctx->pc = 0x6771ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6771E8u;
    // 0x6771ec: 0x24a57180  addiu       $a1, $a1, 0x7180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6771E8u, 0x6771F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6771F0u;
label_6771f0:
    // 0x6771f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6771f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6771f4: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6771f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_6771f8:
    // 0x6771f8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6771f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6771fc: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x6771fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x677200: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x677200u;
    {
        const bool branch_taken_0x677200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677200u;
        // 0x677204: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677200) {
            ctx->pc = 0x6772F0u;
            goto label_6772f0;
        }
    }
    ctx->pc = 0x677208u;
    // 0x677208: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x677208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67720c: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x67720cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x677210: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677214: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x677214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x677218: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x677218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x67721c: 0x24a57198  addiu       $a1, $a1, 0x7198
    ctx->pc = 0x67721cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29080));
    // 0x677220: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x677220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677228: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x677228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x67722c: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x67722cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x677230: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x677230u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x677234: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x677234u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x677238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677238u;
    SET_GPR_U32(ctx, 31, 0x677240u);
    ctx->pc = 0x67723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677238u;
    // 0x67723c: 0x27ab0034  addiu       $t3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677238u, 0x677240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677240u;
label_677240:
    // 0x677240: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677244: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x677244u;
    {
        const bool branch_taken_0x677244 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677244u;
        // 0x677248: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677244) {
            ctx->pc = 0x6772F4u;
            goto label_6772f4;
        }
    }
    ctx->pc = 0x67724Cu;
    // 0x67724c: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x67724cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x677250: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x677250u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x677254: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x677254u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x677258: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x677258u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x67725c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_677260:
    // 0x677260: 0x26a57238  addiu       $a1, $s5, 0x7238
    ctx->pc = 0x677260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 29240));
    // 0x677264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677264u;
    SET_GPR_U32(ctx, 31, 0x67726Cu);
    ctx->pc = 0x677268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677264u;
    // 0x677268: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677264u, 0x67726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67726Cu;
label_67726c:
    // 0x67726c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67726Cu;
    SET_GPR_U32(ctx, 31, 0x677274u);
    ctx->pc = 0x677270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67726Cu;
    // 0x677270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67726Cu, 0x677274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677274u;
label_677274:
    // 0x677274: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x677274u;
    {
        const bool branch_taken_0x677274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677274u;
        // 0x677278: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677274) {
            ctx->pc = 0x677298u;
            goto label_677298;
        }
    }
    ctx->pc = 0x67727Cu;
    // 0x67727c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x67727cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x677280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677284: 0x26857248  addiu       $a1, $s4, 0x7248
    ctx->pc = 0x677284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29256));
    // 0x677288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677288u;
    SET_GPR_U32(ctx, 31, 0x677290u);
    ctx->pc = 0x67728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677288u;
    // 0x67728c: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677288u, 0x677290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677290u;
label_677290:
    // 0x677290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677294: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x677294u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_677298:
    // 0x677298: 0x12470008  beq         $s2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x677298u;
    {
        const bool branch_taken_0x677298 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 7));
        if (branch_taken_0x677298) {
            ctx->pc = 0x6772BCu;
            goto label_6772bc;
        }
    }
    ctx->pc = 0x6772A0u;
    // 0x6772a0: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6772A0u;
    {
        const bool branch_taken_0x6772a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6772A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6772A0u;
        // 0x6772a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6772a0) {
            ctx->pc = 0x6772F0u;
            goto label_6772f0;
        }
    }
    ctx->pc = 0x6772A8u;
    // 0x6772a8: 0x26657280  addiu       $a1, $s3, 0x7280
    ctx->pc = 0x6772a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29312));
    // 0x6772ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6772ACu;
    SET_GPR_U32(ctx, 31, 0x6772B4u);
    ctx->pc = 0x6772B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6772ACu;
    // 0x6772b0: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6772ACu, 0x6772B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6772B4u;
label_6772b4:
    // 0x6772b4: 0x8fb20030  lw          $s2, 0x30($sp)
    ctx->pc = 0x6772b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6772b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6772b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6772bc:
    // 0x6772bc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x6772BCu;
    {
        const bool branch_taken_0x6772bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6772C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6772BCu;
        // 0x6772c0: 0x8fa6003c  lw          $a2, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6772bc) {
            ctx->pc = 0x6772F0u;
            goto label_6772f0;
        }
    }
    ctx->pc = 0x6772C4u;
    // 0x6772c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6772c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6772c8: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x6772c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6772cc: 0x262572b8  addiu       $a1, $s1, 0x72B8
    ctx->pc = 0x6772ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29368));
    // 0x6772d0: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x6772d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6772d4: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x6772d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6772d8: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x6772d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6772dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6772DCu;
    SET_GPR_U32(ctx, 31, 0x6772E4u);
    ctx->pc = 0x6772E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6772DCu;
    // 0x6772e0: 0x8fab0038  lw          $t3, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6772DCu, 0x6772E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6772E4u;
label_6772e4:
    // 0x6772e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6772e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6772e8: 0x1200ffdd  beqz        $s0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x6772E8u;
    {
        const bool branch_taken_0x6772e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6772ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6772E8u;
        // 0x6772ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6772e8) {
            ctx->pc = 0x677260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677260;
        }
    }
    ctx->pc = 0x6772F0u;
label_6772f0:
    // 0x6772f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6772f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6772f4:
    // 0x6772f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6772F4u;
    {
        const bool branch_taken_0x6772f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6772F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6772F4u;
        // 0x6772f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6772f4) {
            ctx->pc = 0x67730Cu;
            goto label_67730c;
        }
    }
    ctx->pc = 0x6772FCu;
    // 0x6772fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6772FCu;
    {
        const bool branch_taken_0x6772fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x677300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6772FCu;
        // 0x677300: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6772fc) {
            ctx->pc = 0x67730Cu;
            goto label_67730c;
        }
    }
    ctx->pc = 0x677304u;
    // 0x677304: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x677304u;
    {
        const bool branch_taken_0x677304 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x677308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677304u;
        // 0x677308: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677304) {
            ctx->pc = 0x677328u;
            goto label_677328;
        }
    }
    ctx->pc = 0x67730Cu;
label_67730c:
    // 0x67730c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x67730cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x677310: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x677310u;
    {
        const bool branch_taken_0x677310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x677314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677310u;
        // 0x677314: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677310) {
            ctx->pc = 0x677338u;
            goto label_677338;
        }
    }
    ctx->pc = 0x677318u;
    // 0x677318: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x677318u;
    SET_GPR_U32(ctx, 31, 0x677320u);
    ctx->pc = 0x67731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677318u;
    // 0x67731c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x677318u, 0x677320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677320u;
label_677320:
    // 0x677320: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x677320u;
    {
        const bool branch_taken_0x677320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x677324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677320u;
        // 0x677324: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677320) {
            ctx->pc = 0x677338u;
            goto label_677338;
        }
    }
    ctx->pc = 0x677328u;
label_677328:
    // 0x677328: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x677328u;
    {
        const bool branch_taken_0x677328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677328u;
        // 0x67732c: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677328) {
            ctx->pc = 0x67733Cu;
            goto label_67733c;
        }
    }
    ctx->pc = 0x677330u;
    // 0x677330: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x677330u;
    SET_GPR_U32(ctx, 31, 0x677338u);
    ctx->pc = 0x677334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677330u;
    // 0x677334: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x677330u, 0x677338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677338u;
label_677338:
    // 0x677338: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x677338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_67733c:
    // 0x67733c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67733Cu;
    SET_GPR_U32(ctx, 31, 0x677344u);
    ctx->pc = 0x677340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67733Cu;
    // 0x677340: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67733Cu, 0x677344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677344u;
label_677344:
    // 0x677344: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x677344u;
    {
        const bool branch_taken_0x677344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677344u;
        // 0x677348: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677344) {
            ctx->pc = 0x67735Cu;
            goto label_67735c;
        }
    }
    ctx->pc = 0x67734Cu;
    // 0x67734c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x67734cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x677350: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x677350u;
    SET_GPR_U32(ctx, 31, 0x677358u);
    ctx->pc = 0x677354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677350u;
    // 0x677354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x677350u, 0x677358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677358u;
label_677358:
    // 0x677358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x677358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67735c:
    // 0x67735c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x67735cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x677360: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x677360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x677364: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x677364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x677368: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x677368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67736c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x67736cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x677370: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x677370u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x677374: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x677374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x677378: 0x3e00008  jr          $ra
    ctx->pc = 0x677378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677378u;
        // 0x67737c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677380u;
}
