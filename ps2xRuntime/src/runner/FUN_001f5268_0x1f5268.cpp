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

// Function: FUN_001f5268
// Address: 0x1f5268 - 0x1f5538
void FUN_001f5268_0x1f5268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f5268_0x1f5268");
#endif

    switch (ctx->pc) {
        case 0x1f52acu: goto label_1f52ac;
        case 0x1f52c4u: goto label_1f52c4;
        case 0x1f5310u: goto label_1f5310;
        case 0x1f5328u: goto label_1f5328;
        case 0x1f5348u: goto label_1f5348;
        case 0x1f537cu: goto label_1f537c;
        case 0x1f538cu: goto label_1f538c;
        case 0x1f53c4u: goto label_1f53c4;
        case 0x1f53d8u: goto label_1f53d8;
        case 0x1f53ecu: goto label_1f53ec;
        case 0x1f5420u: goto label_1f5420;
        case 0x1f5430u: goto label_1f5430;
        case 0x1f5490u: goto label_1f5490;
        case 0x1f54a8u: goto label_1f54a8;
        case 0x1f54f4u: goto label_1f54f4;
        case 0x1f550cu: goto label_1f550c;
        default: break;
    }

    ctx->pc = 0x1f5268u;

    // 0x1f5268: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f5268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f526c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f526cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5270: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1f5270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1f5274: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f5274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5278: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f5278u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f527c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1f527cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1f5280: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1f5280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1f5284: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f5284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5288: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1f5288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1f528c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1f528cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1f5290: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1f5290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1f5294: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1f5294u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1f5298: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f5298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f529c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1f529cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1f52a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f52a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f52a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F52A4u;
    SET_GPR_U32(ctx, 31, 0x1F52ACu);
    ctx->pc = 0x1F52A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F52A4u;
    // 0x1f52a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F52A4u, 0x1F52ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F52ACu;
label_1f52ac:
    // 0x1f52ac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f52acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f52b0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1f52b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1f52b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f52b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f52b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f52b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f52bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F52BCu;
    SET_GPR_U32(ctx, 31, 0x1F52C4u);
    ctx->pc = 0x1F52C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F52BCu;
    // 0x1f52c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F52BCu, 0x1F52C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F52C4u;
label_1f52c4:
    // 0x1f52c4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1f52c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f52c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f52c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f52cc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f52d0: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1f52d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1f52d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f52d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f52d8: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1f52d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1f52dc: 0x24a50ba8  addiu       $a1, $a1, 0xBA8
    ctx->pc = 0x1f52dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2984));
    // 0x1f52e0: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1f52e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1f52e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f52e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f52e8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f52e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1f52ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f52ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f52f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f52f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f52f4: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1f52f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1f52f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f52f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f52fc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f52fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f5300: 0x240903f1  addiu       $t1, $zero, 0x3F1
    ctx->pc = 0x1f5300u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f5304: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1f5304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1f5308: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5308u;
    SET_GPR_U32(ctx, 31, 0x1F5310u);
    ctx->pc = 0x1F530Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5308u;
    // 0x1f530c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5308u, 0x1F5310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5310u;
label_1f5310:
    // 0x1f5310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5314: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1F5314u;
    {
        const bool branch_taken_0x1f5314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5314) {
            ctx->pc = 0x1F54B0u;
            goto label_1f54b0;
        }
    }
    ctx->pc = 0x1F531Cu;
    // 0x1f531c: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1f531cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1f5320: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1f5320u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1f5324: 0x0  nop
    ctx->pc = 0x1f5324u;
    // NOP
label_1f5328:
    // 0x1f5328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f532c: 0x26c50d00  addiu       $a1, $s6, 0xD00
    ctx->pc = 0x1f532cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 3328));
    // 0x1f5330: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5334: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1f5334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f5338: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1f5338u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f533c: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x1f533cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f5340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5340u;
    SET_GPR_U32(ctx, 31, 0x1F5348u);
    ctx->pc = 0x1F5344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5340u;
    // 0x1f5344: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5340u, 0x1F5348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5348u;
label_1f5348:
    // 0x1f5348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f534c: 0x16000058  bnez        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1F534Cu;
    {
        const bool branch_taken_0x1f534c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F534Cu;
        // 0x1f5350: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f534c) {
            ctx->pc = 0x1F54B0u;
            goto label_1f54b0;
        }
    }
    ctx->pc = 0x1F5354u;
    // 0x1f5354: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f5354u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5358: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1f5358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f535c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F535Cu;
    {
        const bool branch_taken_0x1f535c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F535Cu;
        // 0x1f5360: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f535c) {
            ctx->pc = 0x1F53ACu;
            goto label_1f53ac;
        }
    }
    ctx->pc = 0x1F5364u;
    // 0x1f5364: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1f5364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5368: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F5368u;
    {
        const bool branch_taken_0x1f5368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5368u;
        // 0x1f536c: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5368) {
            ctx->pc = 0x1F53ACu;
            goto label_1f53ac;
        }
    }
    ctx->pc = 0x1F5370u;
    // 0x1f5370: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f5370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f5374: 0xc07d16c  jal         func_1F45B0
    ctx->pc = 0x1F5374u;
    SET_GPR_U32(ctx, 31, 0x1F537Cu);
    ctx->pc = 0x1F5378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5374u;
    // 0x1f5378: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F45B0u, 0x1F5374u, 0x1F537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F537Cu;
label_1f537c:
    // 0x1f537c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f537cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f5380: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5384: 0xc07d306  jal         func_1F4C18
    ctx->pc = 0x1F5384u;
    SET_GPR_U32(ctx, 31, 0x1F538Cu);
    ctx->pc = 0x1F5388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5384u;
    // 0x1f5388: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4C18u, 0x1F5384u, 0x1F538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F538Cu;
label_1f538c:
    // 0x1f538c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f538cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5390: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1F5390u;
    {
        const bool branch_taken_0x1f5390 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5390u;
        // 0x1f5394: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5390) {
            ctx->pc = 0x1F54A8u;
            goto label_1f54a8;
        }
    }
    ctx->pc = 0x1F5398u;
    // 0x1f5398: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1F5398u;
    {
        const bool branch_taken_0x1f5398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5398) {
            ctx->pc = 0x1F54A8u;
            goto label_1f54a8;
        }
    }
    ctx->pc = 0x1F53A0u;
    // 0x1f53a0: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x1f53a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f53a4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1F53A4u;
    {
        const bool branch_taken_0x1f53a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F53A4u;
        // 0x1f53a8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f53a4) {
            ctx->pc = 0x1F54A8u;
            goto label_1f54a8;
        }
    }
    ctx->pc = 0x1F53ACu;
label_1f53ac:
    // 0x1f53ac: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1F53ACu;
    {
        const bool branch_taken_0x1f53ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F53B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F53ACu;
        // 0x1f53b0: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f53ac) {
            ctx->pc = 0x1F54A8u;
            goto label_1f54a8;
        }
    }
    ctx->pc = 0x1F53B4u;
    // 0x1f53b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f53b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f53b8: 0x26a50d58  addiu       $a1, $s5, 0xD58
    ctx->pc = 0x1f53b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 3416));
    // 0x1f53bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F53BCu;
    SET_GPR_U32(ctx, 31, 0x1F53C4u);
    ctx->pc = 0x1F53C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F53BCu;
    // 0x1f53c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F53BCu, 0x1F53C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F53C4u;
label_1f53c4:
    // 0x1f53c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f53c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f53c8: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F53C8u;
    {
        const bool branch_taken_0x1f53c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F53CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F53C8u;
        // 0x1f53cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f53c8) {
            ctx->pc = 0x1F544Cu;
            goto label_1f544c;
        }
    }
    ctx->pc = 0x1F53D0u;
    // 0x1f53d0: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f53d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f53d4: 0x0  nop
    ctx->pc = 0x1f53d4u;
    // NOP
label_1f53d8:
    // 0x1f53d8: 0x26450db0  addiu       $a1, $s2, 0xDB0
    ctx->pc = 0x1f53d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 3504));
    // 0x1f53dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1f53dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f53e0: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1f53e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1f53e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F53E4u;
    SET_GPR_U32(ctx, 31, 0x1F53ECu);
    ctx->pc = 0x1F53E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F53E4u;
    // 0x1f53e8: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F53E4u, 0x1F53ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F53ECu;
label_1f53ec:
    // 0x1f53ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f53ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f53f0: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F53F0u;
    {
        const bool branch_taken_0x1f53f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F53F0u;
        // 0x1f53f4: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f53f0) {
            ctx->pc = 0x1F544Cu;
            goto label_1f544c;
        }
    }
    ctx->pc = 0x1F53F8u;
    // 0x1f53f8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1f53f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f53fc: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x1f53fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1f5400: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1f5400u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5404: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F5404u;
    {
        const bool branch_taken_0x1f5404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5404u;
        // 0x1f5408: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5404) {
            ctx->pc = 0x1F544Cu;
            goto label_1f544c;
        }
    }
    ctx->pc = 0x1F540Cu;
    // 0x1f540c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F540Cu;
    {
        const bool branch_taken_0x1f540c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F540Cu;
        // 0x1f5410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f540c) {
            ctx->pc = 0x1F53D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f53d8;
        }
    }
    ctx->pc = 0x1F5414u;
    // 0x1f5414: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f5414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f5418: 0xc07d16c  jal         func_1F45B0
    ctx->pc = 0x1F5418u;
    SET_GPR_U32(ctx, 31, 0x1F5420u);
    ctx->pc = 0x1F541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5418u;
    // 0x1f541c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F45B0u, 0x1F5418u, 0x1F5420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5420u;
label_1f5420:
    // 0x1f5420: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f5420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f5424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5428: 0xc07d306  jal         func_1F4C18
    ctx->pc = 0x1F5428u;
    SET_GPR_U32(ctx, 31, 0x1F5430u);
    ctx->pc = 0x1F542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5428u;
    // 0x1f542c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4C18u, 0x1F5428u, 0x1F5430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5430u;
label_1f5430:
    // 0x1f5430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5434: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5434u;
    {
        const bool branch_taken_0x1f5434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5434u;
        // 0x1f5438: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5434) {
            ctx->pc = 0x1F544Cu;
            goto label_1f544c;
        }
    }
    ctx->pc = 0x1F543Cu;
    // 0x1f543c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F543Cu;
    {
        const bool branch_taken_0x1f543c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f543c) {
            ctx->pc = 0x1F544Cu;
            goto label_1f544c;
        }
    }
    ctx->pc = 0x1F5444u;
    // 0x1f5444: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x1f5444u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f5448: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1f5448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1f544c:
    // 0x1f544c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F544Cu;
    {
        const bool branch_taken_0x1f544c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F544Cu;
        // 0x1f5450: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f544c) {
            ctx->pc = 0x1F5470u;
            goto label_1f5470;
        }
    }
    ctx->pc = 0x1F5454u;
    // 0x1f5454: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f5454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5458: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5458u;
    {
        const bool branch_taken_0x1f5458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5458u;
        // 0x1f545c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5458) {
            ctx->pc = 0x1F5470u;
            goto label_1f5470;
        }
    }
    ctx->pc = 0x1F5460u;
    // 0x1f5460: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5460u;
    {
        const bool branch_taken_0x1f5460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5460u;
        // 0x1f5464: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5460) {
            ctx->pc = 0x1F5470u;
            goto label_1f5470;
        }
    }
    ctx->pc = 0x1F5468u;
    // 0x1f5468: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5468u;
    {
        const bool branch_taken_0x1f5468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5468u;
        // 0x1f546c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5468) {
            ctx->pc = 0x1F5478u;
            goto label_1f5478;
        }
    }
    ctx->pc = 0x1F5470u;
label_1f5470:
    // 0x1f5470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f5470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5478:
    // 0x1f5478: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5478u;
    {
        const bool branch_taken_0x1f5478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5478u;
        // 0x1f547c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5478) {
            ctx->pc = 0x1F5498u;
            goto label_1f5498;
        }
    }
    ctx->pc = 0x1F5480u;
    // 0x1f5480: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5480u;
    {
        const bool branch_taken_0x1f5480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5480u;
        // 0x1f5484: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5480) {
            ctx->pc = 0x1F54A8u;
            goto label_1f54a8;
        }
    }
    ctx->pc = 0x1F5488u;
    // 0x1f5488: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5488u;
    SET_GPR_U32(ctx, 31, 0x1F5490u);
    ctx->pc = 0x1F548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5488u;
    // 0x1f548c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5488u, 0x1F5490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5490u;
label_1f5490:
    // 0x1f5490: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5490u;
    {
        const bool branch_taken_0x1f5490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5490u;
        // 0x1f5494: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5490) {
            ctx->pc = 0x1F54A8u;
            goto label_1f54a8;
        }
    }
    ctx->pc = 0x1F5498u;
label_1f5498:
    // 0x1f5498: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5498u;
    {
        const bool branch_taken_0x1f5498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5498) {
            ctx->pc = 0x1F54A8u;
            goto label_1f54a8;
        }
    }
    ctx->pc = 0x1F54A0u;
    // 0x1f54a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F54A0u;
    SET_GPR_U32(ctx, 31, 0x1F54A8u);
    ctx->pc = 0x1F54A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F54A0u;
    // 0x1f54a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F54A0u, 0x1F54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F54A8u;
label_1f54a8:
    // 0x1f54a8: 0x1200ff9f  beqz        $s0, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1F54A8u;
    {
        const bool branch_taken_0x1f54a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54A8u;
        // 0x1f54ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54a8) {
            ctx->pc = 0x1F5328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f5328;
        }
    }
    ctx->pc = 0x1F54B0u;
label_1f54b0:
    // 0x1f54b0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F54B0u;
    {
        const bool branch_taken_0x1f54b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54B0u;
        // 0x1f54b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54b0) {
            ctx->pc = 0x1F54D4u;
            goto label_1f54d4;
        }
    }
    ctx->pc = 0x1F54B8u;
    // 0x1f54b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f54b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f54bc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F54BCu;
    {
        const bool branch_taken_0x1f54bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F54C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54BCu;
        // 0x1f54c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54bc) {
            ctx->pc = 0x1F54D4u;
            goto label_1f54d4;
        }
    }
    ctx->pc = 0x1F54C4u;
    // 0x1f54c4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F54C4u;
    {
        const bool branch_taken_0x1f54c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F54C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54C4u;
        // 0x1f54c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54c4) {
            ctx->pc = 0x1F54D4u;
            goto label_1f54d4;
        }
    }
    ctx->pc = 0x1F54CCu;
    // 0x1f54cc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F54CCu;
    {
        const bool branch_taken_0x1f54cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F54D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54CCu;
        // 0x1f54d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54cc) {
            ctx->pc = 0x1F54DCu;
            goto label_1f54dc;
        }
    }
    ctx->pc = 0x1F54D4u;
label_1f54d4:
    // 0x1f54d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f54d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f54d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f54dc:
    // 0x1f54dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F54DCu;
    {
        const bool branch_taken_0x1f54dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54DCu;
        // 0x1f54e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54dc) {
            ctx->pc = 0x1F54FCu;
            goto label_1f54fc;
        }
    }
    ctx->pc = 0x1F54E4u;
    // 0x1f54e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F54E4u;
    {
        const bool branch_taken_0x1f54e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54E4u;
        // 0x1f54e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54e4) {
            ctx->pc = 0x1F550Cu;
            goto label_1f550c;
        }
    }
    ctx->pc = 0x1F54ECu;
    // 0x1f54ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F54ECu;
    SET_GPR_U32(ctx, 31, 0x1F54F4u);
    ctx->pc = 0x1F54F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F54ECu;
    // 0x1f54f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F54ECu, 0x1F54F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F54F4u;
label_1f54f4:
    // 0x1f54f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F54F4u;
    {
        const bool branch_taken_0x1f54f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54F4u;
        // 0x1f54f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54f4) {
            ctx->pc = 0x1F550Cu;
            goto label_1f550c;
        }
    }
    ctx->pc = 0x1F54FCu;
label_1f54fc:
    // 0x1f54fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F54FCu;
    {
        const bool branch_taken_0x1f54fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54FCu;
        // 0x1f5500: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54fc) {
            ctx->pc = 0x1F5510u;
            goto label_1f5510;
        }
    }
    ctx->pc = 0x1F5504u;
    // 0x1f5504: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5504u;
    SET_GPR_U32(ctx, 31, 0x1F550Cu);
    ctx->pc = 0x1F5508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5504u;
    // 0x1f5508: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5504u, 0x1F550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F550Cu;
label_1f550c:
    // 0x1f550c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f550cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f5510:
    // 0x1f5510: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1f5510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f5514: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1f5514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f5518: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1f5518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f551c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1f551cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f5520: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1f5520u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f5524: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f5524u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5528: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1f5528u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f552c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f552cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5530: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5530u;
        // 0x1f5534: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5538u;
}
