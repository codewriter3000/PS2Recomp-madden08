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

// Function: sub_00221FC8
// Address: 0x221fc8 - 0x222288
void sub_00221FC8_0x221fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221FC8_0x221fc8");
#endif

    switch (ctx->pc) {
        case 0x221ff8u: goto label_221ff8;
        case 0x222018u: goto label_222018;
        case 0x22206cu: goto label_22206c;
        case 0x222074u: goto label_222074;
        case 0x222090u: goto label_222090;
        case 0x2220ccu: goto label_2220cc;
        case 0x222128u: goto label_222128;
        case 0x22213cu: goto label_22213c;
        case 0x222154u: goto label_222154;
        case 0x2221b8u: goto label_2221b8;
        case 0x2221d0u: goto label_2221d0;
        case 0x2221ecu: goto label_2221ec;
        case 0x222204u: goto label_222204;
        case 0x22221cu: goto label_22221c;
        case 0x222230u: goto label_222230;
        case 0x222250u: goto label_222250;
        case 0x222264u: goto label_222264;
        default: break;
    }

    ctx->pc = 0x221fc8u;

    // 0x221fc8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x221fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x221fcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221fd0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x221fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x221fd4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x221fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x221fd8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x221fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x221fdc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x221fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x221fe0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x221fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x221fe4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x221fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221fe8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x221fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x221fec: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x221fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x221ff0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x221FF0u;
    SET_GPR_U32(ctx, 31, 0x221FF8u);
    ctx->pc = 0x221FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221FF0u;
    // 0x221ff4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x221FF0u, 0x221FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221FF8u;
label_221ff8:
    // 0x221ff8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x221ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x221ffc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x221ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x222000: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x222000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x222004: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x222004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222008: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x222008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x22200c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22200cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222010: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x222010u;
    SET_GPR_U32(ctx, 31, 0x222018u);
    ctx->pc = 0x222014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222010u;
    // 0x222014: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x222010u, 0x222018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222018u;
label_222018:
    // 0x222018: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x222018u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x22201c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x22201cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x222020: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x222020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x222024: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x222024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x222028: 0x27a40064  addiu       $a0, $sp, 0x64
    ctx->pc = 0x222028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x22202c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22202cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222030: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x222030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x222034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x222034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222038: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x222038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    // 0x22203c: 0xafa80090  sw          $t0, 0x90($sp)
    ctx->pc = 0x22203cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 8));
    // 0x222040: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x222040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x222044: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x222044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x222048: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x222048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x22204c: 0xa3a00060  sb          $zero, 0x60($sp)
    ctx->pc = 0x22204cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x222050: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x222050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x222054: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x222054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x222058: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x222058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x22205c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x22205cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x222060: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x222060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x222064: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x222064u;
    SET_GPR_U32(ctx, 31, 0x22206Cu);
    ctx->pc = 0x222068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222064u;
    // 0x222068: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x222064u, 0x22206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22206Cu;
label_22206c:
    // 0x22206c: 0xc08a3d2  jal         func_228F48
    ctx->pc = 0x22206Cu;
    SET_GPR_U32(ctx, 31, 0x222074u);
    ctx->pc = 0x222070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22206Cu;
    // 0x222070: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228F48u, 0x22206Cu, 0x222074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222074u;
label_222074:
    // 0x222074: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222078: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x222078u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x22207c: 0x24a524b8  addiu       $a1, $a1, 0x24B8
    ctx->pc = 0x22207cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9400));
    // 0x222080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222084: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x222084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x222088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222088u;
    SET_GPR_U32(ctx, 31, 0x222090u);
    ctx->pc = 0x22208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222088u;
    // 0x22208c: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222088u, 0x222090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222090u;
label_222090:
    // 0x222090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222094: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x222094u;
    {
        const bool branch_taken_0x222094 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222094u;
        // 0x222098: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222094) {
            ctx->pc = 0x222130u;
            goto label_222130;
        }
    }
    ctx->pc = 0x22209Cu;
    // 0x22209c: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x22209cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2220a0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2220a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2220a4: 0x24a52500  addiu       $a1, $a1, 0x2500
    ctx->pc = 0x2220a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9472));
    // 0x2220a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2220a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2220ac: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2220acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2220b0: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x2220b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2220b4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2220b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2220b8: 0x27a80078  addiu       $t0, $sp, 0x78
    ctx->pc = 0x2220b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2220bc: 0x27a9007c  addiu       $t1, $sp, 0x7C
    ctx->pc = 0x2220bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2220c0: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x2220c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2220c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2220C4u;
    SET_GPR_U32(ctx, 31, 0x2220CCu);
    ctx->pc = 0x2220C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2220C4u;
    // 0x2220c8: 0x27ab0084  addiu       $t3, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2220C4u, 0x2220CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2220CCu;
label_2220cc:
    // 0x2220cc: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x2220ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2220d0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2220d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2220d4: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x2220d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x2220d8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2220D8u;
    {
        const bool branch_taken_0x2220d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2220d8) {
            ctx->pc = 0x2220DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2220D8u;
            // 0x2220dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2220E0u;
            goto label_2220e0;
        }
    }
    ctx->pc = 0x2220E0u;
label_2220e0:
    // 0x2220e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2220e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2220e4: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x2220e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2220e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2220e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2220ec: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x2220ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2220f0: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x2220f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2220f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2220f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2220f8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2220f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2220fc: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x2220fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x222100: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x222100u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x222104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222108: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x222108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22210c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x222110: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x222110u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x222114: 0x1812  mflo        $v1
    ctx->pc = 0x222114u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x222118: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x222118u;
    {
        const bool branch_taken_0x222118 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222118u;
        // 0x22211c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222118) {
            ctx->pc = 0x22212Cu;
            goto label_22212c;
        }
    }
    ctx->pc = 0x222120u;
    // 0x222120: 0xc19e7a2  jal         func_679E88
    ctx->pc = 0x222120u;
    SET_GPR_U32(ctx, 31, 0x222128u);
    ctx->pc = 0x222124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222120u;
    // 0x222124: 0x27a4008c  addiu       $a0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679E88u, 0x222120u, 0x222128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222128u;
label_222128:
    // 0x222128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22212c:
    // 0x22212c: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x22212cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
label_222130:
    // 0x222130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222134: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x222134u;
    SET_GPR_U32(ctx, 31, 0x22213Cu);
    ctx->pc = 0x222138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222134u;
    // 0x222138: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x222134u, 0x22213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22213Cu;
label_22213c:
    // 0x22213c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22213Cu;
    {
        const bool branch_taken_0x22213c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22213Cu;
        // 0x222140: 0x3c055241  lui         $a1, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22213c) {
            ctx->pc = 0x222158u;
            goto label_222158;
        }
    }
    ctx->pc = 0x222144u;
    // 0x222144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222148: 0x34a54150  ori         $a1, $a1, 0x4150
    ctx->pc = 0x222148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    // 0x22214c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x22214Cu;
    SET_GPR_U32(ctx, 31, 0x222154u);
    ctx->pc = 0x222150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22214Cu;
    // 0x222150: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x22214Cu, 0x222154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222154u;
label_222154:
    // 0x222154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222158:
    // 0x222158: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x222158u;
    {
        const bool branch_taken_0x222158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222158u;
        // 0x22215c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222158) {
            ctx->pc = 0x22220Cu;
            goto label_22220c;
        }
    }
    ctx->pc = 0x222160u;
    // 0x222160: 0x8fad0084  lw          $t5, 0x84($sp)
    ctx->pc = 0x222160u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x222164: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x222164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x222168: 0x8fac0088  lw          $t4, 0x88($sp)
    ctx->pc = 0x222168u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x22216c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x22216cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x222170: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x222170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x222174: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222178: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x222178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x22217c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222180: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x222180u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x222184: 0x24a52778  addiu       $a1, $a1, 0x2778
    ctx->pc = 0x222184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10104));
    // 0x222188: 0x8fa80074  lw          $t0, 0x74($sp)
    ctx->pc = 0x222188u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x22218c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x22218cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222190: 0x93aa0060  lbu         $t2, 0x60($sp)
    ctx->pc = 0x222190u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x222194: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x222194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x222198: 0x8fab006c  lw          $t3, 0x6C($sp)
    ctx->pc = 0x222198u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x22219c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x22219cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2221a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2221a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2221a4: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x2221a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x2221a8: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2221a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2221ac: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x2221acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x2221b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2221B0u;
    SET_GPR_U32(ctx, 31, 0x2221B8u);
    ctx->pc = 0x2221B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2221B0u;
    // 0x2221b4: 0xafac0028  sw          $t4, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2221B0u, 0x2221B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2221B8u;
label_2221b8:
    // 0x2221b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2221b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2221bc: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2221BCu;
    {
        const bool branch_taken_0x2221bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2221C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2221BCu;
        // 0x2221c0: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2221bc) {
            ctx->pc = 0x22220Cu;
            goto label_22220c;
        }
    }
    ctx->pc = 0x2221C4u;
    // 0x2221c4: 0x97a50050  lhu         $a1, 0x50($sp)
    ctx->pc = 0x2221c4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2221c8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x2221C8u;
    SET_GPR_U32(ctx, 31, 0x2221D0u);
    ctx->pc = 0x2221CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2221C8u;
    // 0x2221cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x2221C8u, 0x2221D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2221D0u;
label_2221d0:
    // 0x2221d0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2221d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2221d4: 0xa7a20044  sh          $v0, 0x44($sp)
    ctx->pc = 0x2221d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x2221d8: 0x24a52720  addiu       $a1, $a1, 0x2720
    ctx->pc = 0x2221d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10016));
    // 0x2221dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2221dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2221e0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2221e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2221e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2221E4u;
    SET_GPR_U32(ctx, 31, 0x2221ECu);
    ctx->pc = 0x2221E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2221E4u;
    // 0x2221e8: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2221E4u, 0x2221ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2221ECu;
label_2221ec:
    // 0x2221ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2221ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2221f0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2221F0u;
    {
        const bool branch_taken_0x2221f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2221F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2221F0u;
        // 0x2221f4: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2221f0) {
            ctx->pc = 0x22220Cu;
            goto label_22220c;
        }
    }
    ctx->pc = 0x2221F8u;
    // 0x2221f8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2221f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2221fc: 0xc088766  jal         func_221D98
    ctx->pc = 0x2221FCu;
    SET_GPR_U32(ctx, 31, 0x222204u);
    ctx->pc = 0x222200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2221FCu;
    // 0x222200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D98u, 0x2221FCu, 0x222204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222204u;
label_222204:
    // 0x222204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222208: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x222208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_22220c:
    // 0x22220c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22220Cu;
    {
        const bool branch_taken_0x22220c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22220c) {
            ctx->pc = 0x22221Cu;
            goto label_22221c;
        }
    }
    ctx->pc = 0x222214u;
    // 0x222214: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x222214u;
    SET_GPR_U32(ctx, 31, 0x22221Cu);
    ctx->pc = 0x222218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222214u;
    // 0x222218: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x222214u, 0x22221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22221Cu;
label_22221c:
    // 0x22221c: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x22221Cu;
    {
        const bool branch_taken_0x22221c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x222220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22221Cu;
        // 0x222220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22221c) {
            ctx->pc = 0x222264u;
            goto label_222264;
        }
    }
    ctx->pc = 0x222224u;
    // 0x222224: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x222224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x222228: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x222228u;
    SET_GPR_U32(ctx, 31, 0x222230u);
    ctx->pc = 0x22222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222228u;
    // 0x22222c: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x222228u, 0x222230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222230u;
label_222230:
    // 0x222230: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x222230u;
    {
        const bool branch_taken_0x222230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222230u;
        // 0x222234: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222230) {
            ctx->pc = 0x222268u;
            goto label_222268;
        }
    }
    ctx->pc = 0x222238u;
    // 0x222238: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x222238u;
    {
        const bool branch_taken_0x222238 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x222238) {
            ctx->pc = 0x22223Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222238u;
            // 0x22223c: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222258u;
            goto label_222258;
        }
    }
    ctx->pc = 0x222240u;
    // 0x222240: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x222240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x222244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222248: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x222248u;
    SET_GPR_U32(ctx, 31, 0x222250u);
    ctx->pc = 0x22224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222248u;
    // 0x22224c: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x222248u, 0x222250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222250u;
label_222250:
    // 0x222250: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x222250u;
    {
        const bool branch_taken_0x222250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222250u;
        // 0x222254: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222250) {
            ctx->pc = 0x222264u;
            goto label_222264;
        }
    }
    ctx->pc = 0x222258u;
label_222258:
    // 0x222258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22225c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x22225Cu;
    SET_GPR_U32(ctx, 31, 0x222264u);
    ctx->pc = 0x222260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22225Cu;
    // 0x222260: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x22225Cu, 0x222264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222264u;
label_222264:
    // 0x222264: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x222264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_222268:
    // 0x222268: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x222268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x22226c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x22226cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x222270: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x222270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x222274: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x222274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x222278: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x222278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22227c: 0x3e00008  jr          $ra
    ctx->pc = 0x22227Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22227Cu;
        // 0x222280: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22227Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222284u;
    // 0x222284: 0x0  nop
    ctx->pc = 0x222284u;
    // NOP
}
