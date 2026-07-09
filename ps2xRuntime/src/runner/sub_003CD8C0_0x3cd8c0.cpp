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

// Function: sub_003CD8C0
// Address: 0x3cd8c0 - 0x3cda58
void sub_003CD8C0_0x3cd8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD8C0_0x3cd8c0");
#endif

    switch (ctx->pc) {
        case 0x3cd8c0u: goto label_3cd8c0;
        case 0x3cd8c4u: goto label_3cd8c4;
        case 0x3cd8c8u: goto label_3cd8c8;
        case 0x3cd8ccu: goto label_3cd8cc;
        case 0x3cd8d0u: goto label_3cd8d0;
        case 0x3cd8d4u: goto label_3cd8d4;
        case 0x3cd8d8u: goto label_3cd8d8;
        case 0x3cd8dcu: goto label_3cd8dc;
        case 0x3cd8e0u: goto label_3cd8e0;
        case 0x3cd8e4u: goto label_3cd8e4;
        case 0x3cd8e8u: goto label_3cd8e8;
        case 0x3cd8ecu: goto label_3cd8ec;
        case 0x3cd8f0u: goto label_3cd8f0;
        case 0x3cd8f4u: goto label_3cd8f4;
        case 0x3cd8f8u: goto label_3cd8f8;
        case 0x3cd8fcu: goto label_3cd8fc;
        case 0x3cd900u: goto label_3cd900;
        case 0x3cd904u: goto label_3cd904;
        case 0x3cd908u: goto label_3cd908;
        case 0x3cd90cu: goto label_3cd90c;
        case 0x3cd910u: goto label_3cd910;
        case 0x3cd914u: goto label_3cd914;
        case 0x3cd918u: goto label_3cd918;
        case 0x3cd91cu: goto label_3cd91c;
        case 0x3cd920u: goto label_3cd920;
        case 0x3cd924u: goto label_3cd924;
        case 0x3cd928u: goto label_3cd928;
        case 0x3cd92cu: goto label_3cd92c;
        case 0x3cd930u: goto label_3cd930;
        case 0x3cd934u: goto label_3cd934;
        case 0x3cd938u: goto label_3cd938;
        case 0x3cd93cu: goto label_3cd93c;
        case 0x3cd940u: goto label_3cd940;
        case 0x3cd944u: goto label_3cd944;
        case 0x3cd948u: goto label_3cd948;
        case 0x3cd94cu: goto label_3cd94c;
        case 0x3cd950u: goto label_3cd950;
        case 0x3cd954u: goto label_3cd954;
        case 0x3cd958u: goto label_3cd958;
        case 0x3cd95cu: goto label_3cd95c;
        case 0x3cd960u: goto label_3cd960;
        case 0x3cd964u: goto label_3cd964;
        case 0x3cd968u: goto label_3cd968;
        case 0x3cd96cu: goto label_3cd96c;
        case 0x3cd970u: goto label_3cd970;
        case 0x3cd974u: goto label_3cd974;
        case 0x3cd978u: goto label_3cd978;
        case 0x3cd97cu: goto label_3cd97c;
        case 0x3cd980u: goto label_3cd980;
        case 0x3cd984u: goto label_3cd984;
        case 0x3cd988u: goto label_3cd988;
        case 0x3cd98cu: goto label_3cd98c;
        case 0x3cd990u: goto label_3cd990;
        case 0x3cd994u: goto label_3cd994;
        case 0x3cd998u: goto label_3cd998;
        case 0x3cd99cu: goto label_3cd99c;
        case 0x3cd9a0u: goto label_3cd9a0;
        case 0x3cd9a4u: goto label_3cd9a4;
        case 0x3cd9a8u: goto label_3cd9a8;
        case 0x3cd9acu: goto label_3cd9ac;
        case 0x3cd9b0u: goto label_3cd9b0;
        case 0x3cd9b4u: goto label_3cd9b4;
        case 0x3cd9b8u: goto label_3cd9b8;
        case 0x3cd9bcu: goto label_3cd9bc;
        case 0x3cd9c0u: goto label_3cd9c0;
        case 0x3cd9c4u: goto label_3cd9c4;
        case 0x3cd9c8u: goto label_3cd9c8;
        case 0x3cd9ccu: goto label_3cd9cc;
        case 0x3cd9d0u: goto label_3cd9d0;
        case 0x3cd9d4u: goto label_3cd9d4;
        case 0x3cd9d8u: goto label_3cd9d8;
        case 0x3cd9dcu: goto label_3cd9dc;
        case 0x3cd9e0u: goto label_3cd9e0;
        case 0x3cd9e4u: goto label_3cd9e4;
        case 0x3cd9e8u: goto label_3cd9e8;
        case 0x3cd9ecu: goto label_3cd9ec;
        case 0x3cd9f0u: goto label_3cd9f0;
        case 0x3cd9f4u: goto label_3cd9f4;
        case 0x3cd9f8u: goto label_3cd9f8;
        case 0x3cd9fcu: goto label_3cd9fc;
        case 0x3cda00u: goto label_3cda00;
        case 0x3cda04u: goto label_3cda04;
        case 0x3cda08u: goto label_3cda08;
        case 0x3cda0cu: goto label_3cda0c;
        case 0x3cda10u: goto label_3cda10;
        case 0x3cda14u: goto label_3cda14;
        case 0x3cda18u: goto label_3cda18;
        case 0x3cda1cu: goto label_3cda1c;
        case 0x3cda20u: goto label_3cda20;
        case 0x3cda24u: goto label_3cda24;
        case 0x3cda28u: goto label_3cda28;
        case 0x3cda2cu: goto label_3cda2c;
        case 0x3cda30u: goto label_3cda30;
        case 0x3cda34u: goto label_3cda34;
        case 0x3cda38u: goto label_3cda38;
        case 0x3cda3cu: goto label_3cda3c;
        case 0x3cda40u: goto label_3cda40;
        case 0x3cda44u: goto label_3cda44;
        case 0x3cda48u: goto label_3cda48;
        case 0x3cda4cu: goto label_3cda4c;
        case 0x3cda50u: goto label_3cda50;
        case 0x3cda54u: goto label_3cda54;
        default: break;
    }

    ctx->pc = 0x3cd8c0u;

label_3cd8c0:
    // 0x3cd8c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3cd8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3cd8c4:
    // 0x3cd8c4: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x3cd8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cd8c8:
    // 0x3cd8c8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3cd8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3cd8cc:
    // 0x3cd8cc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3cd8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3cd8d0:
    // 0x3cd8d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3cd8d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cd8d4:
    // 0x3cd8d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3cd8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3cd8d8:
    // 0x3cd8d8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x3cd8d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cd8dc:
    // 0x3cd8dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3cd8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3cd8e0:
    // 0x3cd8e0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3cd8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3cd8e4:
    // 0x3cd8e4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3cd8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3cd8e8:
    // 0x3cd8e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3cd8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3cd8ec:
    // 0x3cd8ec: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3cd8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3cd8f0:
    // 0x3cd8f0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3cd8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3cd8f4:
    // 0x3cd8f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3cd8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3cd8f8:
    // 0x3cd8f8: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x3cd8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_3cd8fc:
    // 0x3cd8fc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cd8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cd900:
    // 0x3cd900: 0xc0dab3e  jal         func_36ACF8
label_3cd904:
    if (ctx->pc == 0x3CD904u) {
        ctx->pc = 0x3CD904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD900u;
        // 0x3cd904: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD908u;
        goto label_3cd908;
    }
    ctx->pc = 0x3CD900u;
    SET_GPR_U32(ctx, 31, 0x3CD908u);
    ctx->pc = 0x3CD904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD900u;
    // 0x3cd904: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x3CD900u, 0x3CD908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD908u;
label_3cd908:
    // 0x3cd908: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3cd908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3cd90c:
    // 0x3cd90c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cd90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cd910:
    // 0x3cd910: 0x846400e8  lh          $a0, 0xE8($v1)
    ctx->pc = 0x3cd910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 232)));
label_3cd914:
    // 0x3cd914: 0x8c6600ec  lw          $a2, 0xEC($v1)
    ctx->pc = 0x3cd914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
label_3cd918:
    // 0x3cd918: 0xc0f809  jalr        $a2
label_3cd91c:
    if (ctx->pc == 0x3CD91Cu) {
        ctx->pc = 0x3CD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD918u;
        // 0x3cd91c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD920u;
        goto label_3cd920;
    }
    ctx->pc = 0x3CD918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3CD920u);
        ctx->pc = 0x3CD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD918u;
        // 0x3cd91c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD918u, 0x3CD920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CD920u;
label_3cd920:
    // 0x3cd920: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_3cd924:
    if (ctx->pc == 0x3CD924u) {
        ctx->pc = 0x3CD924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD920u;
        // 0x3cd924: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD928u;
        goto label_3cd928;
    }
    ctx->pc = 0x3CD920u;
    {
        const bool branch_taken_0x3cd920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD920u;
        // 0x3cd924: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd920) {
            ctx->pc = 0x3CDA20u;
            goto label_3cda20;
        }
    }
    ctx->pc = 0x3CD928u;
label_3cd928:
    // 0x3cd928: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3cd928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3cd92c:
    // 0x3cd92c: 0x8c56000c  lw          $s6, 0xC($v0)
    ctx->pc = 0x3cd92cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cd930:
    // 0x3cd930: 0x12c0003b  beqz        $s6, . + 4 + (0x3B << 2)
label_3cd934:
    if (ctx->pc == 0x3CD934u) {
        ctx->pc = 0x3CD934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD930u;
        // 0x3cd934: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD938u;
        goto label_3cd938;
    }
    ctx->pc = 0x3CD930u;
    {
        const bool branch_taken_0x3cd930 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD930u;
        // 0x3cd934: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd930) {
            ctx->pc = 0x3CDA20u;
            goto label_3cda20;
        }
    }
    ctx->pc = 0x3CD938u;
label_3cd938:
    // 0x3cd938: 0x12c00039  beqz        $s6, . + 4 + (0x39 << 2)
label_3cd93c:
    if (ctx->pc == 0x3CD93Cu) {
        ctx->pc = 0x3CD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD938u;
        // 0x3cd93c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD940u;
        goto label_3cd940;
    }
    ctx->pc = 0x3CD938u;
    {
        const bool branch_taken_0x3cd938 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD938u;
        // 0x3cd93c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd938) {
            ctx->pc = 0x3CDA20u;
            goto label_3cda20;
        }
    }
    ctx->pc = 0x3CD940u;
label_3cd940:
    // 0x3cd940: 0x3c147265  lui         $s4, 0x7265
    ctx->pc = 0x3cd940u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)29285 << 16));
label_3cd944:
    // 0x3cd944: 0x3c157866  lui         $s5, 0x7866
    ctx->pc = 0x3cd944u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)30822 << 16));
label_3cd948:
    // 0x3cd948: 0x36946372  ori         $s4, $s4, 0x6372
    ctx->pc = 0x3cd948u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)25458);
label_3cd94c:
    // 0x3cd94c: 0x36b5676d  ori         $s5, $s5, 0x676D
    ctx->pc = 0x3cd94cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)26477);
label_3cd950:
    // 0x3cd950: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3cd950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3cd954:
    // 0x3cd954: 0x0  nop
    ctx->pc = 0x3cd954u;
    // NOP
label_3cd958:
    // 0x3cd958: 0xc116efa  jal         func_45BBE8
label_3cd95c:
    if (ctx->pc == 0x3CD95Cu) {
        ctx->pc = 0x3CD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD958u;
        // 0x3cd95c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD960u;
        goto label_3cd960;
    }
    ctx->pc = 0x3CD958u;
    SET_GPR_U32(ctx, 31, 0x3CD960u);
    ctx->pc = 0x3CD95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD958u;
    // 0x3cd95c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3CD958u, 0x3CD960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD960u;
label_3cd960:
    // 0x3cd960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cd960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd964:
    // 0x3cd964: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cd964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cd968:
    // 0x3cd968: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3cd968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3cd96c:
    // 0x3cd96c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3cd96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3cd970:
    // 0x3cd970: 0x40f809  jalr        $v0
label_3cd974:
    if (ctx->pc == 0x3CD974u) {
        ctx->pc = 0x3CD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD970u;
        // 0x3cd974: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD978u;
        goto label_3cd978;
    }
    ctx->pc = 0x3CD970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CD978u);
        ctx->pc = 0x3CD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD970u;
        // 0x3cd974: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD970u, 0x3CD978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CD978u;
label_3cd978:
    // 0x3cd978: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3cd978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd97c:
    // 0x3cd97c: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
label_3cd980:
    if (ctx->pc == 0x3CD980u) {
        ctx->pc = 0x3CD980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD97Cu;
        // 0x3cd980: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD984u;
        goto label_3cd984;
    }
    ctx->pc = 0x3CD97Cu;
    {
        const bool branch_taken_0x3cd97c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x3cd97c) {
            ctx->pc = 0x3CD980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CD97Cu;
            // 0x3cd980: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CD990u;
            goto label_3cd990;
        }
    }
    ctx->pc = 0x3CD984u;
label_3cd984:
    // 0x3cd984: 0x56350022  bnel        $s1, $s5, . + 4 + (0x22 << 2)
label_3cd988:
    if (ctx->pc == 0x3CD988u) {
        ctx->pc = 0x3CD988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD984u;
        // 0x3cd988: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD98Cu;
        goto label_3cd98c;
    }
    ctx->pc = 0x3CD984u;
    {
        const bool branch_taken_0x3cd984 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x3cd984) {
            ctx->pc = 0x3CD988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CD984u;
            // 0x3cd988: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CDA10u;
            goto label_3cda10;
        }
    }
    ctx->pc = 0x3CD98Cu;
label_3cd98c:
    // 0x3cd98c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cd98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cd990:
    // 0x3cd990: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x3cd990u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cd994:
    // 0x3cd994: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3cd994u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3cd998:
    // 0x3cd998: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3cd998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cd99c:
    // 0x3cd99c: 0x40f809  jalr        $v0
label_3cd9a0:
    if (ctx->pc == 0x3CD9A0u) {
        ctx->pc = 0x3CD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD99Cu;
        // 0x3cd9a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9A4u;
        goto label_3cd9a4;
    }
    ctx->pc = 0x3CD99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CD9A4u);
        ctx->pc = 0x3CD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD99Cu;
        // 0x3cd9a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD99Cu, 0x3CD9A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CD9A4u;
label_3cd9a4:
    // 0x3cd9a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cd9a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd9a8:
    // 0x3cd9a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cd9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd9ac:
    // 0x3cd9ac: 0xc0f35e0  jal         func_3CD780
label_3cd9b0:
    if (ctx->pc == 0x3CD9B0u) {
        ctx->pc = 0x3CD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9ACu;
        // 0x3cd9b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9B4u;
        goto label_3cd9b4;
    }
    ctx->pc = 0x3CD9ACu;
    SET_GPR_U32(ctx, 31, 0x3CD9B4u);
    ctx->pc = 0x3CD9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD9ACu;
    // 0x3cd9b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD780u, 0x3CD9ACu, 0x3CD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD9B4u;
label_3cd9b4:
    // 0x3cd9b4: 0x1634000c  bne         $s1, $s4, . + 4 + (0xC << 2)
label_3cd9b8:
    if (ctx->pc == 0x3CD9B8u) {
        ctx->pc = 0x3CD9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9B4u;
        // 0x3cd9b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9BCu;
        goto label_3cd9bc;
    }
    ctx->pc = 0x3CD9B4u;
    {
        const bool branch_taken_0x3cd9b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x3CD9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9B4u;
        // 0x3cd9b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd9b4) {
            ctx->pc = 0x3CD9E8u;
            goto label_3cd9e8;
        }
    }
    ctx->pc = 0x3CD9BCu;
label_3cd9bc:
    // 0x3cd9bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cd9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd9c0:
    // 0x3cd9c0: 0xc0f2fd8  jal         func_3CBF60
label_3cd9c4:
    if (ctx->pc == 0x3CD9C4u) {
        ctx->pc = 0x3CD9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9C0u;
        // 0x3cd9c4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9C8u;
        goto label_3cd9c8;
    }
    ctx->pc = 0x3CD9C0u;
    SET_GPR_U32(ctx, 31, 0x3CD9C8u);
    ctx->pc = 0x3CD9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD9C0u;
    // 0x3cd9c4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBF60u, 0x3CD9C0u, 0x3CD9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD9C8u;
label_3cd9c8:
    // 0x3cd9c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cd9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd9cc:
    // 0x3cd9cc: 0xc0f3604  jal         func_3CD810
label_3cd9d0:
    if (ctx->pc == 0x3CD9D0u) {
        ctx->pc = 0x3CD9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9CCu;
        // 0x3cd9d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9D4u;
        goto label_3cd9d4;
    }
    ctx->pc = 0x3CD9CCu;
    SET_GPR_U32(ctx, 31, 0x3CD9D4u);
    ctx->pc = 0x3CD9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD9CCu;
    // 0x3cd9d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD810u, 0x3CD9CCu, 0x3CD9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD9D4u;
label_3cd9d4:
    // 0x3cd9d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3cd9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd9d8:
    // 0x3cd9d8: 0xc0f35b8  jal         func_3CD6E0
label_3cd9dc:
    if (ctx->pc == 0x3CD9DCu) {
        ctx->pc = 0x3CD9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9D8u;
        // 0x3cd9dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9E0u;
        goto label_3cd9e0;
    }
    ctx->pc = 0x3CD9D8u;
    SET_GPR_U32(ctx, 31, 0x3CD9E0u);
    ctx->pc = 0x3CD9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD9D8u;
    // 0x3cd9dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD6E0u, 0x3CD9D8u, 0x3CD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD9E0u;
label_3cd9e0:
    // 0x3cd9e0: 0x1000000b  b           . + 4 + (0xB << 2)
label_3cd9e4:
    if (ctx->pc == 0x3CD9E4u) {
        ctx->pc = 0x3CD9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9E0u;
        // 0x3cd9e4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9E8u;
        goto label_3cd9e8;
    }
    ctx->pc = 0x3CD9E0u;
    {
        const bool branch_taken_0x3cd9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9E0u;
        // 0x3cd9e4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd9e0) {
            ctx->pc = 0x3CDA10u;
            goto label_3cda10;
        }
    }
    ctx->pc = 0x3CD9E8u;
label_3cd9e8:
    // 0x3cd9e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cd9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd9ec:
    // 0x3cd9ec: 0xc0f3030  jal         func_3CC0C0
label_3cd9f0:
    if (ctx->pc == 0x3CD9F0u) {
        ctx->pc = 0x3CD9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9ECu;
        // 0x3cd9f0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD9F4u;
        goto label_3cd9f4;
    }
    ctx->pc = 0x3CD9ECu;
    SET_GPR_U32(ctx, 31, 0x3CD9F4u);
    ctx->pc = 0x3CD9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD9ECu;
    // 0x3cd9f0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC0C0u, 0x3CD9ECu, 0x3CD9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD9F4u;
label_3cd9f4:
    // 0x3cd9f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cd9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd9f8:
    // 0x3cd9f8: 0xc0f3604  jal         func_3CD810
label_3cd9fc:
    if (ctx->pc == 0x3CD9FCu) {
        ctx->pc = 0x3CD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD9F8u;
        // 0x3cd9fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA00u;
        goto label_3cda00;
    }
    ctx->pc = 0x3CD9F8u;
    SET_GPR_U32(ctx, 31, 0x3CDA00u);
    ctx->pc = 0x3CD9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD9F8u;
    // 0x3cd9fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD810u, 0x3CD9F8u, 0x3CDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDA00u;
label_3cda00:
    // 0x3cda00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3cda00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cda04:
    // 0x3cda04: 0xc0f35b8  jal         func_3CD6E0
label_3cda08:
    if (ctx->pc == 0x3CDA08u) {
        ctx->pc = 0x3CDA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA04u;
        // 0x3cda08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA0Cu;
        goto label_3cda0c;
    }
    ctx->pc = 0x3CDA04u;
    SET_GPR_U32(ctx, 31, 0x3CDA0Cu);
    ctx->pc = 0x3CDA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDA04u;
    // 0x3cda08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD6E0u, 0x3CDA04u, 0x3CDA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDA0Cu;
label_3cda0c:
    // 0x3cda0c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3cda0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3cda10:
    // 0x3cda10: 0x17c00003  bnez        $fp, . + 4 + (0x3 << 2)
label_3cda14:
    if (ctx->pc == 0x3CDA14u) {
        ctx->pc = 0x3CDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA10u;
        // 0x3cda14: 0x276102b  sltu        $v0, $s3, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA18u;
        goto label_3cda18;
    }
    ctx->pc = 0x3CDA10u;
    {
        const bool branch_taken_0x3cda10 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA10u;
        // 0x3cda14: 0x276102b  sltu        $v0, $s3, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cda10) {
            ctx->pc = 0x3CDA20u;
            goto label_3cda20;
        }
    }
    ctx->pc = 0x3CDA18u;
label_3cda18:
    // 0x3cda18: 0x5440ffcf  bnel        $v0, $zero, . + 4 + (-0x31 << 2)
label_3cda1c:
    if (ctx->pc == 0x3CDA1Cu) {
        ctx->pc = 0x3CDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA18u;
        // 0x3cda1c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA20u;
        goto label_3cda20;
    }
    ctx->pc = 0x3CDA18u;
    {
        const bool branch_taken_0x3cda18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cda18) {
            ctx->pc = 0x3CDA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CDA18u;
            // 0x3cda1c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CD958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cd958;
        }
    }
    ctx->pc = 0x3CDA20u;
label_3cda20:
    // 0x3cda20: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3cda20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3cda24:
    // 0x3cda24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3cda24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cda28:
    // 0x3cda28: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3cda28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3cda2c:
    // 0x3cda2c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3cda2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3cda30:
    // 0x3cda30: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3cda30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cda34:
    // 0x3cda34: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3cda34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cda38:
    // 0x3cda38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3cda38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cda3c:
    // 0x3cda3c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3cda3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cda40:
    // 0x3cda40: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3cda40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cda44:
    // 0x3cda44: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3cda44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cda48:
    // 0x3cda48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3cda48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3cda4c:
    // 0x3cda4c: 0x3e00008  jr          $ra
label_3cda50:
    if (ctx->pc == 0x3CDA50u) {
        ctx->pc = 0x3CDA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA4Cu;
        // 0x3cda50: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA54u;
        goto label_3cda54;
    }
    ctx->pc = 0x3CDA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA4Cu;
        // 0x3cda50: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDA54u;
label_3cda54:
    // 0x3cda54: 0x0  nop
    ctx->pc = 0x3cda54u;
    // NOP
}
