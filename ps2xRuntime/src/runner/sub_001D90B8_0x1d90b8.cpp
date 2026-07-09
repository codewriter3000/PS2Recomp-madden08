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

// Function: sub_001D90B8
// Address: 0x1d90b8 - 0x1d9288
void sub_001D90B8_0x1d90b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D90B8_0x1d90b8");
#endif

    switch (ctx->pc) {
        case 0x1d9100u: goto label_1d9100;
        case 0x1d9118u: goto label_1d9118;
        case 0x1d91b4u: goto label_1d91b4;
        case 0x1d91ccu: goto label_1d91cc;
        case 0x1d91e8u: goto label_1d91e8;
        case 0x1d9248u: goto label_1d9248;
        case 0x1d9260u: goto label_1d9260;
        default: break;
    }

    ctx->pc = 0x1d90b8u;

    // 0x1d90b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d90b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d90bc: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1d90bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1d90c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d90c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d90c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d90c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d90c8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1d90c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1d90cc: 0x24a57d18  addiu       $a1, $a1, 0x7D18
    ctx->pc = 0x1d90ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32024));
    // 0x1d90d0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1d90d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1d90d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d90d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d90d8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1d90d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1d90dc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1d90dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d90e0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1d90e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1d90e4: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1d90e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1d90e8: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x1d90e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x1d90ec: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1d90ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1d90f0: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1d90f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1d90f4: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x1d90f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d90f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D90F8u;
    SET_GPR_U32(ctx, 31, 0x1D9100u);
    ctx->pc = 0x1D90FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D90F8u;
    // 0x1d90fc: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D90F8u, 0x1D9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9100u;
label_1d9100:
    // 0x1d9100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d9100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9104: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D9104u;
    {
        const bool branch_taken_0x1d9104 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9104u;
        // 0x1d9108: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9104) {
            ctx->pc = 0x1D9204u;
            goto label_1d9204;
        }
    }
    ctx->pc = 0x1D910Cu;
    // 0x1d910c: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x1d910cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d9110: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1d9110u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1d9114: 0x27b300d7  addiu       $s3, $sp, 0xD7
    ctx->pc = 0x1d9114u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 215));
label_1d9118:
    // 0x1d9118: 0x27a600a4  addiu       $a2, $sp, 0xA4
    ctx->pc = 0x1d9118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1d911c: 0x27a700a8  addiu       $a3, $sp, 0xA8
    ctx->pc = 0x1d911cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d9120: 0x27a800ac  addiu       $t0, $sp, 0xAC
    ctx->pc = 0x1d9120u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1d9124: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1d9124u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d9128: 0x27aa00b4  addiu       $t2, $sp, 0xB4
    ctx->pc = 0x1d9128u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1d912c: 0x27ab00b8  addiu       $t3, $sp, 0xB8
    ctx->pc = 0x1d912cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1d9130: 0x27b000cc  addiu       $s0, $sp, 0xCC
    ctx->pc = 0x1d9130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1d9134: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x1d9134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1d9138: 0x27a3009c  addiu       $v1, $sp, 0x9C
    ctx->pc = 0x1d9138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1d913c: 0x27ac00bc  addiu       $t4, $sp, 0xBC
    ctx->pc = 0x1d913cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1d9140: 0x27ad00c0  addiu       $t5, $sp, 0xC0
    ctx->pc = 0x1d9140u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d9144: 0x27ae00c4  addiu       $t6, $sp, 0xC4
    ctx->pc = 0x1d9144u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1d9148: 0x27af00c8  addiu       $t7, $sp, 0xC8
    ctx->pc = 0x1d9148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1d914c: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x1d914cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d9150: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1d9150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1d9154: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1d9154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1d9158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d915c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1d915cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1d9160: 0x26857d48  addiu       $a1, $s4, 0x7D48
    ctx->pc = 0x1d9160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 32072));
    // 0x1d9164: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1d9164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1d9168: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1d9168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d916c: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x1d916cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x1d9170: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1d9170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9174: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1d9174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1d9178: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x1d9178u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1d917c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1d917cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1d9180: 0x27a900d4  addiu       $t1, $sp, 0xD4
    ctx->pc = 0x1d9180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1d9184: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x1d9184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x1d9188: 0x27aa00d5  addiu       $t2, $sp, 0xD5
    ctx->pc = 0x1d9188u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 213));
    // 0x1d918c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d918cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d9190: 0x27ab00d6  addiu       $t3, $sp, 0xD6
    ctx->pc = 0x1d9190u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 214));
    // 0x1d9194: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1d9194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1d9198: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x1d9198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x1d919c: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x1d919cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x1d91a0: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x1d91a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x1d91a4: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x1d91a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x1d91a8: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x1d91a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x1d91ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D91ACu;
    SET_GPR_U32(ctx, 31, 0x1D91B4u);
    ctx->pc = 0x1D91B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D91ACu;
    // 0x1d91b0: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D91ACu, 0x1D91B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91B4u;
label_1d91b4:
    // 0x1d91b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d91b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91b8: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D91B8u;
    {
        const bool branch_taken_0x1d91b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d91b8) {
            ctx->pc = 0x1D9204u;
            goto label_1d9204;
        }
    }
    ctx->pc = 0x1D91C0u;
    // 0x1d91c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d91c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91c4: 0xc076384  jal         func_1D8E10
    ctx->pc = 0x1D91C4u;
    SET_GPR_U32(ctx, 31, 0x1D91CCu);
    ctx->pc = 0x1D91C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D91C4u;
    // 0x1d91c8: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E10u, 0x1D91C4u, 0x1D91CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91CCu;
label_1d91cc:
    // 0x1d91cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d91ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91d0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D91D0u;
    {
        const bool branch_taken_0x1d91d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D91D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D91D0u;
        // 0x1d91d4: 0x93a200e0  lbu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d91d0) {
            ctx->pc = 0x1D9204u;
            goto label_1d9204;
        }
    }
    ctx->pc = 0x1D91D8u;
    // 0x1d91d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D91D8u;
    {
        const bool branch_taken_0x1d91d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d91d8) {
            ctx->pc = 0x1D91FCu;
            goto label_1d91fc;
        }
    }
    ctx->pc = 0x1D91E0u;
    // 0x1d91e0: 0xc0763d8  jal         func_1D8F60
    ctx->pc = 0x1D91E0u;
    SET_GPR_U32(ctx, 31, 0x1D91E8u);
    ctx->pc = 0x1D91E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D91E0u;
    // 0x1d91e4: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F60u, 0x1D91E0u, 0x1D91E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91E8u;
label_1d91e8:
    // 0x1d91e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d91e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91ec: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D91ECu;
    {
        const bool branch_taken_0x1d91ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D91F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D91ECu;
        // 0x1d91f0: 0x97a20084  lhu         $v0, 0x84($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d91ec) {
            ctx->pc = 0x1D9204u;
            goto label_1d9204;
        }
    }
    ctx->pc = 0x1D91F4u;
    // 0x1d91f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d91f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d91f8: 0xa7a20084  sh          $v0, 0x84($sp)
    ctx->pc = 0x1d91f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 2));
label_1d91fc:
    // 0x1d91fc: 0x1200ffc6  beqz        $s0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D91FCu;
    {
        const bool branch_taken_0x1d91fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D91FCu;
        // 0x1d9200: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d91fc) {
            ctx->pc = 0x1D9118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9118;
        }
    }
    ctx->pc = 0x1D9204u;
label_1d9204:
    // 0x1d9204: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9204u;
    {
        const bool branch_taken_0x1d9204 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9204u;
        // 0x1d9208: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9204) {
            ctx->pc = 0x1D9228u;
            goto label_1d9228;
        }
    }
    ctx->pc = 0x1D920Cu;
    // 0x1d920c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d9210: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9210u;
    {
        const bool branch_taken_0x1d9210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D9214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9210u;
        // 0x1d9214: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9210) {
            ctx->pc = 0x1D9228u;
            goto label_1d9228;
        }
    }
    ctx->pc = 0x1D9218u;
    // 0x1d9218: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9218u;
    {
        const bool branch_taken_0x1d9218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9218u;
        // 0x1d921c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9218) {
            ctx->pc = 0x1D9228u;
            goto label_1d9228;
        }
    }
    ctx->pc = 0x1D9220u;
    // 0x1d9220: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9220u;
    {
        const bool branch_taken_0x1d9220 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9220u;
        // 0x1d9224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9220) {
            ctx->pc = 0x1D9230u;
            goto label_1d9230;
        }
    }
    ctx->pc = 0x1D9228u;
label_1d9228:
    // 0x1d9228: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d922c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d922cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d9230:
    // 0x1d9230: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9230u;
    {
        const bool branch_taken_0x1d9230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9230u;
        // 0x1d9234: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9230) {
            ctx->pc = 0x1D9250u;
            goto label_1d9250;
        }
    }
    ctx->pc = 0x1D9238u;
    // 0x1d9238: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9238u;
    {
        const bool branch_taken_0x1d9238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9238u;
        // 0x1d923c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9238) {
            ctx->pc = 0x1D9260u;
            goto label_1d9260;
        }
    }
    ctx->pc = 0x1D9240u;
    // 0x1d9240: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D9240u;
    SET_GPR_U32(ctx, 31, 0x1D9248u);
    ctx->pc = 0x1D9244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9240u;
    // 0x1d9244: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D9240u, 0x1D9248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9248u;
label_1d9248:
    // 0x1d9248: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9248u;
    {
        const bool branch_taken_0x1d9248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9248u;
        // 0x1d924c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9248) {
            ctx->pc = 0x1D9260u;
            goto label_1d9260;
        }
    }
    ctx->pc = 0x1D9250u;
label_1d9250:
    // 0x1d9250: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9250u;
    {
        const bool branch_taken_0x1d9250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9250u;
        // 0x1d9254: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9250) {
            ctx->pc = 0x1D9264u;
            goto label_1d9264;
        }
    }
    ctx->pc = 0x1D9258u;
    // 0x1d9258: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D9258u;
    SET_GPR_U32(ctx, 31, 0x1D9260u);
    ctx->pc = 0x1D925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9258u;
    // 0x1d925c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D9258u, 0x1D9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9260u;
label_1d9260:
    // 0x1d9260: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d9260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d9264:
    // 0x1d9264: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1d9264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1d9268: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1d9268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d926c: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1d926cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d9270: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1d9270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d9274: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1d9274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d9278: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x1d9278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d927c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D927Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D927Cu;
        // 0x1d9280: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D927Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9284u;
    // 0x1d9284: 0x0  nop
    ctx->pc = 0x1d9284u;
    // NOP
}
