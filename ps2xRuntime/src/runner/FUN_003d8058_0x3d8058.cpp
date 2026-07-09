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

// Function: FUN_003d8058
// Address: 0x3d8058 - 0x3d844c
void FUN_003d8058_0x3d8058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d8058_0x3d8058");
#endif

    switch (ctx->pc) {
        case 0x3d8094u: goto label_3d8094;
        case 0x3d80acu: goto label_3d80ac;
        case 0x3d80b8u: goto label_3d80b8;
        case 0x3d80ccu: goto label_3d80cc;
        case 0x3d80e0u: goto label_3d80e0;
        case 0x3d80f8u: goto label_3d80f8;
        case 0x3d8108u: goto label_3d8108;
        case 0x3d8114u: goto label_3d8114;
        case 0x3d8128u: goto label_3d8128;
        case 0x3d8150u: goto label_3d8150;
        case 0x3d81b4u: goto label_3d81b4;
        case 0x3d8218u: goto label_3d8218;
        case 0x3d822cu: goto label_3d822c;
        case 0x3d8240u: goto label_3d8240;
        case 0x3d8258u: goto label_3d8258;
        case 0x3d828cu: goto label_3d828c;
        case 0x3d82e4u: goto label_3d82e4;
        case 0x3d8348u: goto label_3d8348;
        case 0x3d835cu: goto label_3d835c;
        case 0x3d837cu: goto label_3d837c;
        case 0x3d8388u: goto label_3d8388;
        case 0x3d83a0u: goto label_3d83a0;
        case 0x3d83b4u: goto label_3d83b4;
        case 0x3d83c0u: goto label_3d83c0;
        case 0x3d83ccu: goto label_3d83cc;
        case 0x3d83dcu: goto label_3d83dc;
        case 0x3d83e8u: goto label_3d83e8;
        case 0x3d83f8u: goto label_3d83f8;
        case 0x3d8404u: goto label_3d8404;
        case 0x3d841cu: goto label_3d841c;
        default: break;
    }

    ctx->pc = 0x3d8058u;

    // 0x3d8058: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3d8058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3d805c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3d805cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3d8060: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3d8060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3d8064: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d8064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8068: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3d8068u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d806c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3d806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3d8070: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3d8070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3d8074: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3d8074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3d8078: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3d8078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3d807c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3d807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x3d8080: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3d8080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x3d8084: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3d8084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3d8088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d808c: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D808Cu;
    SET_GPR_U32(ctx, 31, 0x3D8094u);
    ctx->pc = 0x3D8090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D808Cu;
    // 0x3d8090: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D808Cu, 0x3D8094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8094u;
label_3d8094:
    // 0x3d8094: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d8094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8098: 0x124000e0  beqz        $s2, . + 4 + (0xE0 << 2)
    ctx->pc = 0x3D8098u;
    {
        const bool branch_taken_0x3d8098 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8098u;
        // 0x3d809c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8098) {
            ctx->pc = 0x3D841Cu;
            goto label_3d841c;
        }
    }
    ctx->pc = 0x3D80A0u;
    // 0x3d80a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d80a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80a4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D80A4u;
    SET_GPR_U32(ctx, 31, 0x3D80ACu);
    ctx->pc = 0x3D80A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80A4u;
    // 0x3d80a8: 0x24a50248  addiu       $a1, $a1, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D80A4u, 0x3D80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80ACu;
label_3d80ac:
    // 0x3d80ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d80acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80b0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D80B0u;
    SET_GPR_U32(ctx, 31, 0x3D80B8u);
    ctx->pc = 0x3D80B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80B0u;
    // 0x3d80b4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D80B0u, 0x3D80B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80B8u;
label_3d80b8:
    // 0x3d80b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d80b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80bc: 0x60000d7  bltz        $s0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x3D80BCu;
    {
        const bool branch_taken_0x3d80bc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3D80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D80BCu;
        // 0x3d80c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d80bc) {
            ctx->pc = 0x3D841Cu;
            goto label_3d841c;
        }
    }
    ctx->pc = 0x3D80C4u;
    // 0x3d80c4: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D80C4u;
    SET_GPR_U32(ctx, 31, 0x3D80CCu);
    ctx->pc = 0x3D80C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80C4u;
    // 0x3d80c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D80C4u, 0x3D80CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80CCu;
label_3d80cc:
    // 0x3d80cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d80ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d80d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d80d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80d4: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d80d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d80d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D80D8u;
    SET_GPR_U32(ctx, 31, 0x3D80E0u);
    ctx->pc = 0x3D80DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80D8u;
    // 0x3d80dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D80D8u, 0x3D80E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80E0u;
label_3d80e0:
    // 0x3d80e0: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x3D80E0u;
    {
        const bool branch_taken_0x3d80e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D80E0u;
        // 0x3d80e4: 0x3c056c61  lui         $a1, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d80e0) {
            ctx->pc = 0x3D8350u;
            goto label_3d8350;
        }
    }
    ctx->pc = 0x3D80E8u;
    // 0x3d80e8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d80e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d80ec: 0x240401d4  addiu       $a0, $zero, 0x1D4
    ctx->pc = 0x3d80ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
    // 0x3d80f0: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D80F0u;
    SET_GPR_U32(ctx, 31, 0x3D80F8u);
    ctx->pc = 0x3D80F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80F0u;
    // 0x3d80f4: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D80F0u, 0x3D80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80F8u;
label_3d80f8:
    // 0x3d80f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d80f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80fc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d80fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8100: 0xc0f6714  jal         func_3D9C50
    ctx->pc = 0x3D8100u;
    SET_GPR_U32(ctx, 31, 0x3D8108u);
    ctx->pc = 0x3D8104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8100u;
    // 0x3d8104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9C50u, 0x3D8100u, 0x3D8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8108u;
label_3d8108:
    // 0x3d8108: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d8108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d810c: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D810Cu;
    SET_GPR_U32(ctx, 31, 0x3D8114u);
    ctx->pc = 0x3D8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D810Cu;
    // 0x3d8110: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D810Cu, 0x3D8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8114u;
label_3d8114:
    // 0x3d8114: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8118: 0x12200047  beqz        $s1, . + 4 + (0x47 << 2)
    ctx->pc = 0x3D8118u;
    {
        const bool branch_taken_0x3d8118 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8118u;
        // 0x3d811c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8118) {
            ctx->pc = 0x3D8238u;
            goto label_3d8238;
        }
    }
    ctx->pc = 0x3D8120u;
    // 0x3d8120: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D8120u;
    SET_GPR_U32(ctx, 31, 0x3D8128u);
    ctx->pc = 0x3D8124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8120u;
    // 0x3d8124: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D8120u, 0x3D8128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8128u;
label_3d8128:
    // 0x3d8128: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d8128u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d812c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d812cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8130: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d8130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d8134: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d8134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d8138: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3D8138u;
    {
        const bool branch_taken_0x3d8138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8138u;
        // 0x3d813c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8138) {
            ctx->pc = 0x3D81A4u;
            goto label_3d81a4;
        }
    }
    ctx->pc = 0x3D8140u;
    // 0x3d8140: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d8140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x3d8144: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d8144u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d8148: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3d8148u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3d814c: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3d814cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_3d8150:
    // 0x3d8150: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d8150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d8154: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d8154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d8158: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d8158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d815c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d815cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d8160: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d8160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d8164: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d8164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d8168: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d8168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d816c: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d816cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d8170: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d8170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8174: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d8174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8178: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d8178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d817c: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d817cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8180: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d8180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8184: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d8184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8188: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d8188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d818c: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d818cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8190: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d8190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8194: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D8194u;
    {
        const bool branch_taken_0x3d8194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8194u;
        // 0x3d8198: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8194) {
            ctx->pc = 0x3D8150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8150;
        }
    }
    ctx->pc = 0x3D819Cu;
    // 0x3d819c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3D819Cu;
    {
        const bool branch_taken_0x3d819c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d819c) {
            ctx->pc = 0x3D81E0u;
            goto label_3d81e0;
        }
    }
    ctx->pc = 0x3D81A4u;
label_3d81a4:
    // 0x3d81a4: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x3d81a8: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d81a8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d81ac: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3d81acu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3d81b0: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3d81b0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_3d81b4:
    // 0x3d81b4: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d81b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d81b8: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d81b8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d81bc: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d81bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d81c0: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d81c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d81c4: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d81c4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d81c8: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d81c8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d81cc: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d81ccu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d81d0: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d81d0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d81d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d81d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d81d8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D81D8u;
    {
        const bool branch_taken_0x3d81d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D81D8u;
        // 0x3d81dc: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d81d8) {
            ctx->pc = 0x3D81B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d81b4;
        }
    }
    ctx->pc = 0x3D81E0u;
label_3d81e0:
    // 0x3d81e0: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3d81e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d81e4: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3d81e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d81e8: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x3d81e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d81ec: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x3d81ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d81f0: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x3d81f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d81f4: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3d81f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d81f8: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3d81f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d81fc: 0xb0e9000f  sdl         $t1, 0xF($a3)
    ctx->pc = 0x3d81fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8200: 0xb4e90008  sdr         $t1, 0x8($a3)
    ctx->pc = 0x3d8200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8204: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d8204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8208: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x3d8208u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x3d820c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d820cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8210: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D8210u;
    SET_GPR_U32(ctx, 31, 0x3D8218u);
    ctx->pc = 0x3D8214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8210u;
    // 0x3d8214: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D8210u, 0x3D8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8218u;
label_3d8218:
    // 0x3d8218: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d8218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d821c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d821cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d8220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8224: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D8224u;
    SET_GPR_U32(ctx, 31, 0x3D822Cu);
    ctx->pc = 0x3D8228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8224u;
    // 0x3d8228: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D8224u, 0x3D822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D822Cu;
label_3d822c:
    // 0x3d822c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d822cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8230: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3D8230u;
    {
        const bool branch_taken_0x3d8230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8230u;
        // 0x3d8234: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8230) {
            ctx->pc = 0x3D8260u;
            goto label_3d8260;
        }
    }
    ctx->pc = 0x3D8238u;
label_3d8238:
    // 0x3d8238: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D8238u;
    SET_GPR_U32(ctx, 31, 0x3D8240u);
    ctx->pc = 0x3D823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8238u;
    // 0x3d823c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D8238u, 0x3D8240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8240u;
label_3d8240:
    // 0x3d8240: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d8240u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d8244: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d8244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d8248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d824c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d824cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8250: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D8250u;
    SET_GPR_U32(ctx, 31, 0x3D8258u);
    ctx->pc = 0x3D8254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8250u;
    // 0x3d8254: 0x3c160010  lui         $s6, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D8250u, 0x3D8258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8258u;
label_3d8258:
    // 0x3d8258: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3d8258u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3d825c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d825cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d8260:
    // 0x3d8260: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3d8260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d8264: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x3d8264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x3d8268: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3d8268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3d826c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3D826Cu;
    {
        const bool branch_taken_0x3d826c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D826Cu;
        // 0x3d8270: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d826c) {
            ctx->pc = 0x3D833Cu;
            goto label_3d833c;
        }
    }
    ctx->pc = 0x3D8274u;
    // 0x3d8274: 0x266417e8  addiu       $a0, $s3, 0x17E8
    ctx->pc = 0x3d8274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 6120));
    // 0x3d8278: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x3d8278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x3d827c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d827cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d8280: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D8280u;
    {
        const bool branch_taken_0x3d8280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8280u;
        // 0x3d8284: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8280) {
            ctx->pc = 0x3D82E0u;
            goto label_3d82e0;
        }
    }
    ctx->pc = 0x3D8288u;
    // 0x3d8288: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d8288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
label_3d828c:
    // 0x3d828c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3d828cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d8290: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3d8290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d8294: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3d8294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d8298: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3d8298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d829c: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x3d829cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d82a0: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x3d82a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d82a4: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x3d82a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d82a8: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x3d82a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d82ac: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3d82acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82b0: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3d82b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82b4: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3d82b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82b8: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3d82b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82bc: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x3d82bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82c0: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x3d82c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82c4: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x3d82c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82c8: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x3d82c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d82ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d82d0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D82D0u;
    {
        const bool branch_taken_0x3d82d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D82D0u;
        // 0x3d82d4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d82d0) {
            ctx->pc = 0x3D828Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d828c;
        }
    }
    ctx->pc = 0x3D82D8u;
    // 0x3d82d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D82D8u;
    {
        const bool branch_taken_0x3d82d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d82d8) {
            ctx->pc = 0x3D8310u;
            goto label_3d8310;
        }
    }
    ctx->pc = 0x3D82E0u;
label_3d82e0:
    // 0x3d82e0: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d82e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
label_3d82e4:
    // 0x3d82e4: 0xdc6a0000  ld          $t2, 0x0($v1)
    ctx->pc = 0x3d82e4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d82e8: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x3d82e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d82ec: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x3d82ecu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d82f0: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3d82f0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d82f4: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x3d82f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x3d82f8: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x3d82f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x3d82fc: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x3d82fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x3d8300: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x3d8300u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x3d8304: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d8304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8308: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D8308u;
    {
        const bool branch_taken_0x3d8308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8308u;
        // 0x3d830c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8308) {
            ctx->pc = 0x3D82E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d82e4;
        }
    }
    ctx->pc = 0x3D8310u;
label_3d8310:
    // 0x3d8310: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x3d8310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d8314: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x3d8314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d8318: 0x686a000f  ldl         $t2, 0xF($v1)
    ctx->pc = 0x3d8318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3d831c: 0x6c6a0008  ldr         $t2, 0x8($v1)
    ctx->pc = 0x3d831cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3d8320: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x3d8320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d8324: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x3d8324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8328: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x3d8328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d832c: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x3d832cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8330: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x3d8330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8334: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x3d8334u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x3d8338: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d8338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d833c:
    // 0x3d833c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d833cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8340: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D8340u;
    SET_GPR_U32(ctx, 31, 0x3D8348u);
    ctx->pc = 0x3D8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8340u;
    // 0x3d8344: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D8340u, 0x3D8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8348u;
label_3d8348:
    // 0x3d8348: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3D8348u;
    {
        const bool branch_taken_0x3d8348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8348u;
        // 0x3d834c: 0x26e50280  addiu       $a1, $s7, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8348) {
            ctx->pc = 0x3D83B8u;
            goto label_3d83b8;
        }
    }
    ctx->pc = 0x3D8350u;
label_3d8350:
    // 0x3d8350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8354: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D8354u;
    SET_GPR_U32(ctx, 31, 0x3D835Cu);
    ctx->pc = 0x3D8358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8354u;
    // 0x3d8358: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D8354u, 0x3D835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D835Cu;
label_3d835c:
    // 0x3d835c: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d835cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d8360: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8364: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3d8364u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3d8368: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3D8368u;
    {
        const bool branch_taken_0x3d8368 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8368u;
        // 0x3d836c: 0x3c1e0010  lui         $fp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8368) {
            ctx->pc = 0x3D83B4u;
            goto label_3d83b4;
        }
    }
    ctx->pc = 0x3D8370u;
    // 0x3d8370: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d8370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8374: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D8374u;
    SET_GPR_U32(ctx, 31, 0x3D837Cu);
    ctx->pc = 0x3D8378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8374u;
    // 0x3d8378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D8374u, 0x3D837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D837Cu;
label_3d837c:
    // 0x3d837c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d837cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8380: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D8380u;
    SET_GPR_U32(ctx, 31, 0x3D8388u);
    ctx->pc = 0x3D8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8380u;
    // 0x3d8384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D8380u, 0x3D8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8388u;
label_3d8388:
    // 0x3d8388: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d8388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d838c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d838cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8390: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d8390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d8394: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d8394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8398: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D8398u;
    SET_GPR_U32(ctx, 31, 0x3D83A0u);
    ctx->pc = 0x3D839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8398u;
    // 0x3d839c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D8398u, 0x3D83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83A0u;
label_3d83a0:
    // 0x3d83a0: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d83a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d83a4: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d83a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d83a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d83a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83ac: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D83ACu;
    SET_GPR_U32(ctx, 31, 0x3D83B4u);
    ctx->pc = 0x3D83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83ACu;
    // 0x3d83b0: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D83ACu, 0x3D83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83B4u;
label_3d83b4:
    // 0x3d83b4: 0x26e50280  addiu       $a1, $s7, 0x280
    ctx->pc = 0x3d83b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 640));
label_3d83b8:
    // 0x3d83b8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D83B8u;
    SET_GPR_U32(ctx, 31, 0x3D83C0u);
    ctx->pc = 0x3D83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83B8u;
    // 0x3d83bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D83B8u, 0x3D83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83C0u;
label_3d83c0:
    // 0x3d83c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d83c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83c4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D83C4u;
    SET_GPR_U32(ctx, 31, 0x3D83CCu);
    ctx->pc = 0x3D83C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83C4u;
    // 0x3d83c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D83C4u, 0x3D83CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83CCu;
label_3d83cc:
    // 0x3d83cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d83ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83d0: 0x26c50288  addiu       $a1, $s6, 0x288
    ctx->pc = 0x3d83d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 648));
    // 0x3d83d4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D83D4u;
    SET_GPR_U32(ctx, 31, 0x3D83DCu);
    ctx->pc = 0x3D83D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83D4u;
    // 0x3d83d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D83D4u, 0x3D83DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83DCu;
label_3d83dc:
    // 0x3d83dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d83dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83e0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D83E0u;
    SET_GPR_U32(ctx, 31, 0x3D83E8u);
    ctx->pc = 0x3D83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83E0u;
    // 0x3d83e4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D83E0u, 0x3D83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83E8u;
label_3d83e8:
    // 0x3d83e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d83e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d83ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83f0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D83F0u;
    SET_GPR_U32(ctx, 31, 0x3D83F8u);
    ctx->pc = 0x3D83F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83F0u;
    // 0x3d83f4: 0x27c50290  addiu       $a1, $fp, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D83F0u, 0x3D83F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83F8u;
label_3d83f8:
    // 0x3d83f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d83f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83fc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D83FCu;
    SET_GPR_U32(ctx, 31, 0x3D8404u);
    ctx->pc = 0x3D8400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83FCu;
    // 0x3d8400: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D83FCu, 0x3D8404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8404u;
label_3d8404:
    // 0x3d8404: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d8404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8408: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d8408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d840c: 0x8c8519bc  lw          $a1, 0x19BC($a0)
    ctx->pc = 0x3d840cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6588)));
    // 0x3d8410: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d8410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8414: 0xc0f640c  jal         func_3D9030
    ctx->pc = 0x3D8414u;
    SET_GPR_U32(ctx, 31, 0x3D841Cu);
    ctx->pc = 0x3D8418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8414u;
    // 0x3d8418: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9030u, 0x3D8414u, 0x3D841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D841Cu;
label_3d841c:
    // 0x3d841c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3d841cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d8420: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3d8420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d8424: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3d8424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d8428: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3d8428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d842c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3d842cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d8430: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3d8430u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8434: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3d8434u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8438: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3d8438u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d843c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3d843cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8444: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8444u;
        // 0x3d8448: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D844Cu;
}
