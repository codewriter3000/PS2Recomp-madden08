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

// Function: sub_003AC938
// Address: 0x3ac938 - 0x3acac0
void sub_003AC938_0x3ac938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC938_0x3ac938");
#endif

    switch (ctx->pc) {
        case 0x3ac938u: goto label_3ac938;
        case 0x3ac93cu: goto label_3ac93c;
        case 0x3ac940u: goto label_3ac940;
        case 0x3ac944u: goto label_3ac944;
        case 0x3ac948u: goto label_3ac948;
        case 0x3ac94cu: goto label_3ac94c;
        case 0x3ac950u: goto label_3ac950;
        case 0x3ac954u: goto label_3ac954;
        case 0x3ac958u: goto label_3ac958;
        case 0x3ac95cu: goto label_3ac95c;
        case 0x3ac960u: goto label_3ac960;
        case 0x3ac964u: goto label_3ac964;
        case 0x3ac968u: goto label_3ac968;
        case 0x3ac96cu: goto label_3ac96c;
        case 0x3ac970u: goto label_3ac970;
        case 0x3ac974u: goto label_3ac974;
        case 0x3ac978u: goto label_3ac978;
        case 0x3ac97cu: goto label_3ac97c;
        case 0x3ac980u: goto label_3ac980;
        case 0x3ac984u: goto label_3ac984;
        case 0x3ac988u: goto label_3ac988;
        case 0x3ac98cu: goto label_3ac98c;
        case 0x3ac990u: goto label_3ac990;
        case 0x3ac994u: goto label_3ac994;
        case 0x3ac998u: goto label_3ac998;
        case 0x3ac99cu: goto label_3ac99c;
        case 0x3ac9a0u: goto label_3ac9a0;
        case 0x3ac9a4u: goto label_3ac9a4;
        case 0x3ac9a8u: goto label_3ac9a8;
        case 0x3ac9acu: goto label_3ac9ac;
        case 0x3ac9b0u: goto label_3ac9b0;
        case 0x3ac9b4u: goto label_3ac9b4;
        case 0x3ac9b8u: goto label_3ac9b8;
        case 0x3ac9bcu: goto label_3ac9bc;
        case 0x3ac9c0u: goto label_3ac9c0;
        case 0x3ac9c4u: goto label_3ac9c4;
        case 0x3ac9c8u: goto label_3ac9c8;
        case 0x3ac9ccu: goto label_3ac9cc;
        case 0x3ac9d0u: goto label_3ac9d0;
        case 0x3ac9d4u: goto label_3ac9d4;
        case 0x3ac9d8u: goto label_3ac9d8;
        case 0x3ac9dcu: goto label_3ac9dc;
        case 0x3ac9e0u: goto label_3ac9e0;
        case 0x3ac9e4u: goto label_3ac9e4;
        case 0x3ac9e8u: goto label_3ac9e8;
        case 0x3ac9ecu: goto label_3ac9ec;
        case 0x3ac9f0u: goto label_3ac9f0;
        case 0x3ac9f4u: goto label_3ac9f4;
        case 0x3ac9f8u: goto label_3ac9f8;
        case 0x3ac9fcu: goto label_3ac9fc;
        case 0x3aca00u: goto label_3aca00;
        case 0x3aca04u: goto label_3aca04;
        case 0x3aca08u: goto label_3aca08;
        case 0x3aca0cu: goto label_3aca0c;
        case 0x3aca10u: goto label_3aca10;
        case 0x3aca14u: goto label_3aca14;
        case 0x3aca18u: goto label_3aca18;
        case 0x3aca1cu: goto label_3aca1c;
        case 0x3aca20u: goto label_3aca20;
        case 0x3aca24u: goto label_3aca24;
        case 0x3aca28u: goto label_3aca28;
        case 0x3aca2cu: goto label_3aca2c;
        case 0x3aca30u: goto label_3aca30;
        case 0x3aca34u: goto label_3aca34;
        case 0x3aca38u: goto label_3aca38;
        case 0x3aca3cu: goto label_3aca3c;
        case 0x3aca40u: goto label_3aca40;
        case 0x3aca44u: goto label_3aca44;
        case 0x3aca48u: goto label_3aca48;
        case 0x3aca4cu: goto label_3aca4c;
        case 0x3aca50u: goto label_3aca50;
        case 0x3aca54u: goto label_3aca54;
        case 0x3aca58u: goto label_3aca58;
        case 0x3aca5cu: goto label_3aca5c;
        case 0x3aca60u: goto label_3aca60;
        case 0x3aca64u: goto label_3aca64;
        case 0x3aca68u: goto label_3aca68;
        case 0x3aca6cu: goto label_3aca6c;
        case 0x3aca70u: goto label_3aca70;
        case 0x3aca74u: goto label_3aca74;
        case 0x3aca78u: goto label_3aca78;
        case 0x3aca7cu: goto label_3aca7c;
        case 0x3aca80u: goto label_3aca80;
        case 0x3aca84u: goto label_3aca84;
        case 0x3aca88u: goto label_3aca88;
        case 0x3aca8cu: goto label_3aca8c;
        case 0x3aca90u: goto label_3aca90;
        case 0x3aca94u: goto label_3aca94;
        case 0x3aca98u: goto label_3aca98;
        case 0x3aca9cu: goto label_3aca9c;
        case 0x3acaa0u: goto label_3acaa0;
        case 0x3acaa4u: goto label_3acaa4;
        case 0x3acaa8u: goto label_3acaa8;
        case 0x3acaacu: goto label_3acaac;
        case 0x3acab0u: goto label_3acab0;
        case 0x3acab4u: goto label_3acab4;
        case 0x3acab8u: goto label_3acab8;
        case 0x3acabcu: goto label_3acabc;
        default: break;
    }

    ctx->pc = 0x3ac938u;

label_3ac938:
    // 0x3ac938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac93c:
    // 0x3ac93c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3ac93cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3ac940:
    // 0x3ac940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac944:
    // 0x3ac944: 0x24c67320  addiu       $a2, $a2, 0x7320
    ctx->pc = 0x3ac944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29472));
label_3ac948:
    // 0x3ac948: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac94c:
    // 0x3ac94c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac950:
    // 0x3ac950: 0xc0e3caa  jal         func_38F2A8
label_3ac954:
    if (ctx->pc == 0x3AC954u) {
        ctx->pc = 0x3AC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC950u;
        // 0x3ac954: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC958u;
        goto label_3ac958;
    }
    ctx->pc = 0x3AC950u;
    SET_GPR_U32(ctx, 31, 0x3AC958u);
    ctx->pc = 0x3AC954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC950u;
    // 0x3ac954: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3AC950u, 0x3AC958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC958u;
label_3ac958:
    // 0x3ac958: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3ac958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3ac95c:
    // 0x3ac95c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x3ac95cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_3ac960:
    // 0x3ac960: 0x24637340  addiu       $v1, $v1, 0x7340
    ctx->pc = 0x3ac960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29504));
label_3ac964:
    // 0x3ac964: 0x24847368  addiu       $a0, $a0, 0x7368
    ctx->pc = 0x3ac964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29544));
label_3ac968:
    // 0x3ac968: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3ac968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3ac96c:
    // 0x3ac96c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ac96cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac970:
    // 0x3ac970: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3ac970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3ac974:
    // 0x3ac974: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3ac974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3ac978:
    // 0x3ac978: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3ac978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3ac97c:
    // 0x3ac97c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3ac97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3ac980:
    // 0x3ac980: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3ac980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3ac984:
    // 0x3ac984: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac988:
    // 0x3ac988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac98c:
    // 0x3ac98c: 0x3e00008  jr          $ra
label_3ac990:
    if (ctx->pc == 0x3AC990u) {
        ctx->pc = 0x3AC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC98Cu;
        // 0x3ac990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC994u;
        goto label_3ac994;
    }
    ctx->pc = 0x3AC98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC98Cu;
        // 0x3ac990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC994u;
label_3ac994:
    // 0x3ac994: 0x0  nop
    ctx->pc = 0x3ac994u;
    // NOP
label_3ac998:
    // 0x3ac998: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ac998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3ac99c:
    // 0x3ac99c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3ac9a0:
    // 0x3ac9a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ac9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3ac9a4:
    // 0x3ac9a4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3ac9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3ac9a8:
    // 0x3ac9a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ac9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3ac9ac:
    // 0x3ac9ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac9b0:
    // 0x3ac9b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ac9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3ac9b4:
    // 0x3ac9b4: 0x24427340  addiu       $v0, $v0, 0x7340
    ctx->pc = 0x3ac9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29504));
label_3ac9b8:
    // 0x3ac9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac9bc:
    // 0x3ac9bc: 0x24637368  addiu       $v1, $v1, 0x7368
    ctx->pc = 0x3ac9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29544));
label_3ac9c0:
    // 0x3ac9c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ac9c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ac9c4:
    // 0x3ac9c4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3ac9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3ac9c8:
    // 0x3ac9c8: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3ac9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3ac9cc:
    // 0x3ac9cc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3ac9d0:
    if (ctx->pc == 0x3AC9D0u) {
        ctx->pc = 0x3AC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC9CCu;
        // 0x3ac9d0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC9D4u;
        goto label_3ac9d4;
    }
    ctx->pc = 0x3AC9CCu;
    {
        const bool branch_taken_0x3ac9cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC9CCu;
        // 0x3ac9d0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac9cc) {
            ctx->pc = 0x3AC9F8u;
            goto label_3ac9f8;
        }
    }
    ctx->pc = 0x3AC9D4u;
label_3ac9d4:
    // 0x3ac9d4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ac9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ac9d8:
    // 0x3ac9d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ac9d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ac9dc:
    // 0x3ac9dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ac9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ac9e0:
    // 0x3ac9e0: 0x60f809  jalr        $v1
label_3ac9e4:
    if (ctx->pc == 0x3AC9E4u) {
        ctx->pc = 0x3AC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC9E0u;
        // 0x3ac9e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC9E8u;
        goto label_3ac9e8;
    }
    ctx->pc = 0x3AC9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AC9E8u);
        ctx->pc = 0x3AC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC9E0u;
        // 0x3ac9e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC9E0u, 0x3AC9E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC9E8u;
label_3ac9e8:
    // 0x3ac9e8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3ac9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3ac9ec:
    // 0x3ac9ec: 0xc115d5a  jal         func_457568
label_3ac9f0:
    if (ctx->pc == 0x3AC9F0u) {
        ctx->pc = 0x3AC9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC9ECu;
        // 0x3ac9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC9F4u;
        goto label_3ac9f4;
    }
    ctx->pc = 0x3AC9ECu;
    SET_GPR_U32(ctx, 31, 0x3AC9F4u);
    ctx->pc = 0x3AC9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC9ECu;
    // 0x3ac9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AC9ECu, 0x3AC9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC9F4u;
label_3ac9f4:
    // 0x3ac9f4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3ac9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3ac9f8:
    // 0x3ac9f8: 0x8f8542d0  lw          $a1, 0x42D0($gp)
    ctx->pc = 0x3ac9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17104)));
label_3ac9fc:
    // 0x3ac9fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ac9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3aca00:
    // 0x3aca00: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3aca00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aca04:
    // 0x3aca04: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3aca04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aca08:
    // 0x3aca08: 0x40f809  jalr        $v0
label_3aca0c:
    if (ctx->pc == 0x3ACA0Cu) {
        ctx->pc = 0x3ACA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA08u;
        // 0x3aca0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA10u;
        goto label_3aca10;
    }
    ctx->pc = 0x3ACA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACA10u);
        ctx->pc = 0x3ACA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA08u;
        // 0x3aca0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACA08u, 0x3ACA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACA10u;
label_3aca10:
    // 0x3aca10: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3aca10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3aca14:
    // 0x3aca14: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3aca18:
    if (ctx->pc == 0x3ACA18u) {
        ctx->pc = 0x3ACA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA14u;
        // 0x3aca18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA1Cu;
        goto label_3aca1c;
    }
    ctx->pc = 0x3ACA14u;
    {
        const bool branch_taken_0x3aca14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ACA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA14u;
        // 0x3aca18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aca14) {
            ctx->pc = 0x3ACA30u;
            goto label_3aca30;
        }
    }
    ctx->pc = 0x3ACA1Cu;
label_3aca1c:
    // 0x3aca1c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3aca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3aca20:
    // 0x3aca20: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3aca20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3aca24:
    // 0x3aca24: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3aca24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3aca28:
    // 0x3aca28: 0x60f809  jalr        $v1
label_3aca2c:
    if (ctx->pc == 0x3ACA2Cu) {
        ctx->pc = 0x3ACA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA28u;
        // 0x3aca2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA30u;
        goto label_3aca30;
    }
    ctx->pc = 0x3ACA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3ACA30u);
        ctx->pc = 0x3ACA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA28u;
        // 0x3aca2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACA28u, 0x3ACA30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACA30u;
label_3aca30:
    // 0x3aca30: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x3aca30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3aca34:
    // 0x3aca34: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3aca38:
    if (ctx->pc == 0x3ACA38u) {
        ctx->pc = 0x3ACA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA34u;
        // 0x3aca38: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA3Cu;
        goto label_3aca3c;
    }
    ctx->pc = 0x3ACA34u;
    {
        const bool branch_taken_0x3aca34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aca34) {
            ctx->pc = 0x3ACA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACA34u;
            // 0x3aca38: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ACA54u;
            goto label_3aca54;
        }
    }
    ctx->pc = 0x3ACA3Cu;
label_3aca3c:
    // 0x3aca3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3aca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3aca40:
    // 0x3aca40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3aca40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3aca44:
    // 0x3aca44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3aca44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3aca48:
    // 0x3aca48: 0x60f809  jalr        $v1
label_3aca4c:
    if (ctx->pc == 0x3ACA4Cu) {
        ctx->pc = 0x3ACA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA48u;
        // 0x3aca4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA50u;
        goto label_3aca50;
    }
    ctx->pc = 0x3ACA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3ACA50u);
        ctx->pc = 0x3ACA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA48u;
        // 0x3aca4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACA48u, 0x3ACA50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACA50u;
label_3aca50:
    // 0x3aca50: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3aca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3aca54:
    // 0x3aca54: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3aca58:
    if (ctx->pc == 0x3ACA58u) {
        ctx->pc = 0x3ACA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA54u;
        // 0x3aca58: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA5Cu;
        goto label_3aca5c;
    }
    ctx->pc = 0x3ACA54u;
    {
        const bool branch_taken_0x3aca54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aca54) {
            ctx->pc = 0x3ACA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACA54u;
            // 0x3aca58: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ACA68u;
            goto label_3aca68;
        }
    }
    ctx->pc = 0x3ACA5Cu;
label_3aca5c:
    // 0x3aca5c: 0xc115d3c  jal         func_4574F0
label_3aca60:
    if (ctx->pc == 0x3ACA60u) {
        ctx->pc = 0x3ACA64u;
        goto label_3aca64;
    }
    ctx->pc = 0x3ACA5Cu;
    SET_GPR_U32(ctx, 31, 0x3ACA64u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3ACA5Cu, 0x3ACA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACA64u;
label_3aca64:
    // 0x3aca64: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3aca64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3aca68:
    // 0x3aca68: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3aca6c:
    if (ctx->pc == 0x3ACA6Cu) {
        ctx->pc = 0x3ACA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA68u;
        // 0x3aca6c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA70u;
        goto label_3aca70;
    }
    ctx->pc = 0x3ACA68u;
    {
        const bool branch_taken_0x3aca68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ACA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA68u;
        // 0x3aca6c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aca68) {
            ctx->pc = 0x3ACA7Cu;
            goto label_3aca7c;
        }
    }
    ctx->pc = 0x3ACA70u;
label_3aca70:
    // 0x3aca70: 0xc115d3c  jal         func_4574F0
label_3aca74:
    if (ctx->pc == 0x3ACA74u) {
        ctx->pc = 0x3ACA78u;
        goto label_3aca78;
    }
    ctx->pc = 0x3ACA70u;
    SET_GPR_U32(ctx, 31, 0x3ACA78u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3ACA70u, 0x3ACA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACA78u;
label_3aca78:
    // 0x3aca78: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3aca78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3aca7c:
    // 0x3aca7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aca7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aca80:
    // 0x3aca80: 0x24427380  addiu       $v0, $v0, 0x7380
    ctx->pc = 0x3aca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29568));
label_3aca84:
    // 0x3aca84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aca84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aca88:
    // 0x3aca88: 0xc0e3ccc  jal         func_38F330
label_3aca8c:
    if (ctx->pc == 0x3ACA8Cu) {
        ctx->pc = 0x3ACA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA88u;
        // 0x3aca8c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA90u;
        goto label_3aca90;
    }
    ctx->pc = 0x3ACA88u;
    SET_GPR_U32(ctx, 31, 0x3ACA90u);
    ctx->pc = 0x3ACA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACA88u;
    // 0x3aca8c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3ACA88u, 0x3ACA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACA90u;
label_3aca90:
    // 0x3aca90: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3aca90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3aca94:
    // 0x3aca94: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3aca98:
    if (ctx->pc == 0x3ACA98u) {
        ctx->pc = 0x3ACA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA94u;
        // 0x3aca98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACA9Cu;
        goto label_3aca9c;
    }
    ctx->pc = 0x3ACA94u;
    {
        const bool branch_taken_0x3aca94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aca94) {
            ctx->pc = 0x3ACA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACA94u;
            // 0x3aca98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ACAA8u;
            goto label_3acaa8;
        }
    }
    ctx->pc = 0x3ACA9Cu;
label_3aca9c:
    // 0x3aca9c: 0xc115cfa  jal         func_4573E8
label_3acaa0:
    if (ctx->pc == 0x3ACAA0u) {
        ctx->pc = 0x3ACAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACA9Cu;
        // 0x3acaa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACAA4u;
        goto label_3acaa4;
    }
    ctx->pc = 0x3ACA9Cu;
    SET_GPR_U32(ctx, 31, 0x3ACAA4u);
    ctx->pc = 0x3ACAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACA9Cu;
    // 0x3acaa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3ACA9Cu, 0x3ACAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACAA4u;
label_3acaa4:
    // 0x3acaa4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3acaa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3acaa8:
    // 0x3acaa8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3acaa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3acaac:
    // 0x3acaac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3acaacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acab0:
    // 0x3acab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acab4:
    // 0x3acab4: 0x3e00008  jr          $ra
label_3acab8:
    if (ctx->pc == 0x3ACAB8u) {
        ctx->pc = 0x3ACAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACAB4u;
        // 0x3acab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACABCu;
        goto label_3acabc;
    }
    ctx->pc = 0x3ACAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACAB4u;
        // 0x3acab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACABCu;
label_3acabc:
    // 0x3acabc: 0x0  nop
    ctx->pc = 0x3acabcu;
    // NOP
}
