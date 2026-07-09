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

// Function: FUN_00204fd0
// Address: 0x204fd0 - 0x205188
void FUN_00204fd0_0x204fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00204fd0_0x204fd0");
#endif

    switch (ctx->pc) {
        case 0x204ffcu: goto label_204ffc;
        case 0x205024u: goto label_205024;
        case 0x205044u: goto label_205044;
        case 0x205068u: goto label_205068;
        case 0x205084u: goto label_205084;
        case 0x2050a0u: goto label_2050a0;
        case 0x2050b4u: goto label_2050b4;
        case 0x20514cu: goto label_20514c;
        case 0x205164u: goto label_205164;
        default: break;
    }

    ctx->pc = 0x204fd0u;

    // 0x204fd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x204fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x204fd4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x204fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x204fd8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x204fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x204fdc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x204fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x204fe0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x204fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x204fe4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x204fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x204fe8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x204fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x204fec: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x204fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x204ff0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x204ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x204ff4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x204FF4u;
    SET_GPR_U32(ctx, 31, 0x204FFCu);
    ctx->pc = 0x204FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204FF4u;
    // 0x204ff8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x204FF4u, 0x204FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204FFCu;
label_204ffc:
    // 0x204ffc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x204ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x205000: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x205000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x205004: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x205004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x205008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x205008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20500c: 0x22543  sra         $a0, $v0, 21
    ctx->pc = 0x20500cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 21));
    // 0x205010: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x205010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x205014: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x205014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x205018: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x205018u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20501c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x20501Cu;
    SET_GPR_U32(ctx, 31, 0x205024u);
    ctx->pc = 0x205020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20501Cu;
    // 0x205020: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x20501Cu, 0x205024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205024u;
label_205024:
    // 0x205024: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x205024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205028: 0xaf82d8e0  sw          $v0, -0x2720($gp)
    ctx->pc = 0x205028u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957280), GPR_U32(ctx, 2));
    // 0x20502c: 0x24a56820  addiu       $a1, $a1, 0x6820
    ctx->pc = 0x20502cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26656));
    // 0x205030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205034: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x205034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205038: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x205038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20503c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20503Cu;
    SET_GPR_U32(ctx, 31, 0x205044u);
    ctx->pc = 0x205040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20503Cu;
    // 0x205040: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20503Cu, 0x205044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205044u;
label_205044:
    // 0x205044: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205048: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x205048u;
    {
        const bool branch_taken_0x205048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x205048) {
            ctx->pc = 0x205108u;
            goto label_205108;
        }
    }
    ctx->pc = 0x205050u;
    // 0x205050: 0x3c110007  lui         $s1, 0x7
    ctx->pc = 0x205050u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)7 << 16));
    // 0x205054: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x205054u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x205058: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x205058u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x20505c: 0x3631a11f  ori         $s1, $s1, 0xA11F
    ctx->pc = 0x20505cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)41247);
    // 0x205060: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x205060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205064: 0x0  nop
    ctx->pc = 0x205064u;
    // NOP
label_205068:
    // 0x205068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20506c: 0x26856888  addiu       $a1, $s4, 0x6888
    ctx->pc = 0x20506cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 26760));
    // 0x205070: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x205070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205074: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x205074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x205078: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x205078u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20507c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20507Cu;
    SET_GPR_U32(ctx, 31, 0x205084u);
    ctx->pc = 0x205080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20507Cu;
    // 0x205080: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20507Cu, 0x205084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205084u;
label_205084:
    // 0x205084: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205088: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x205088u;
    {
        const bool branch_taken_0x205088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205088u;
        // 0x20508c: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205088) {
            ctx->pc = 0x205108u;
            goto label_205108;
        }
    }
    ctx->pc = 0x205090u;
    // 0x205090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205094: 0x266568c8  addiu       $a1, $s3, 0x68C8
    ctx->pc = 0x205094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 26824));
    // 0x205098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205098u;
    SET_GPR_U32(ctx, 31, 0x2050A0u);
    ctx->pc = 0x20509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205098u;
    // 0x20509c: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205098u, 0x2050A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2050A0u;
label_2050a0:
    // 0x2050a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2050a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2050a4: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2050A4u;
    {
        const bool branch_taken_0x2050a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2050a4) {
            ctx->pc = 0x205108u;
            goto label_205108;
        }
    }
    ctx->pc = 0x2050ACu;
    // 0x2050ac: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2050ACu;
    SET_GPR_U32(ctx, 31, 0x2050B4u);
    ctx->pc = 0x2050B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2050ACu;
    // 0x2050b0: 0x93a40010  lbu         $a0, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2050ACu, 0x2050B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2050B4u;
label_2050b4:
    // 0x2050b4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2050b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2050b8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2050b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2050bc: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x2050bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2050c0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2050C0u;
    {
        const bool branch_taken_0x2050c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2050C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2050C0u;
        // 0x2050c4: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2050c0) {
            ctx->pc = 0x2050E0u;
            goto label_2050e0;
        }
    }
    ctx->pc = 0x2050C8u;
    // 0x2050c8: 0x8f83d8e0  lw          $v1, -0x2720($gp)
    ctx->pc = 0x2050c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x2050cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2050ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2050d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2050d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2050d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2050d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2050d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2050D8u;
    {
        const bool branch_taken_0x2050d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2050DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2050D8u;
        // 0x2050dc: 0xa0520004  sb          $s2, 0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2050d8) {
            ctx->pc = 0x2050F4u;
            goto label_2050f4;
        }
    }
    ctx->pc = 0x2050E0u;
label_2050e0:
    // 0x2050e0: 0x8f83d8e0  lw          $v1, -0x2720($gp)
    ctx->pc = 0x2050e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x2050e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2050e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2050e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2050e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2050ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2050ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2050f0: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x2050f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
label_2050f4:
    // 0x2050f4: 0x8f82d8e0  lw          $v0, -0x2720($gp)
    ctx->pc = 0x2050f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x2050f8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2050f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2050fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2050fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x205100: 0x1200ffd9  beqz        $s0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x205100u;
    {
        const bool branch_taken_0x205100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x205104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205100u;
        // 0x205104: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205100) {
            ctx->pc = 0x205068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_205068;
        }
    }
    ctx->pc = 0x205108u;
label_205108:
    // 0x205108: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x205108u;
    {
        const bool branch_taken_0x205108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205108u;
        // 0x20510c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205108) {
            ctx->pc = 0x20512Cu;
            goto label_20512c;
        }
    }
    ctx->pc = 0x205110u;
    // 0x205110: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x205110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x205114: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205114u;
    {
        const bool branch_taken_0x205114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x205118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205114u;
        // 0x205118: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205114) {
            ctx->pc = 0x20512Cu;
            goto label_20512c;
        }
    }
    ctx->pc = 0x20511Cu;
    // 0x20511c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20511Cu;
    {
        const bool branch_taken_0x20511c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x205120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20511Cu;
        // 0x205120: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20511c) {
            ctx->pc = 0x20512Cu;
            goto label_20512c;
        }
    }
    ctx->pc = 0x205124u;
    // 0x205124: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205124u;
    {
        const bool branch_taken_0x205124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x205128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205124u;
        // 0x205128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205124) {
            ctx->pc = 0x205134u;
            goto label_205134;
        }
    }
    ctx->pc = 0x20512Cu;
label_20512c:
    // 0x20512c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20512cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x205130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_205134:
    // 0x205134: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x205134u;
    {
        const bool branch_taken_0x205134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x205138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205134u;
        // 0x205138: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205134) {
            ctx->pc = 0x205154u;
            goto label_205154;
        }
    }
    ctx->pc = 0x20513Cu;
    // 0x20513c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20513Cu;
    {
        const bool branch_taken_0x20513c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20513Cu;
        // 0x205140: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20513c) {
            ctx->pc = 0x205164u;
            goto label_205164;
        }
    }
    ctx->pc = 0x205144u;
    // 0x205144: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x205144u;
    SET_GPR_U32(ctx, 31, 0x20514Cu);
    ctx->pc = 0x205148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205144u;
    // 0x205148: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x205144u, 0x20514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20514Cu;
label_20514c:
    // 0x20514c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20514Cu;
    {
        const bool branch_taken_0x20514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20514Cu;
        // 0x205150: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20514c) {
            ctx->pc = 0x205164u;
            goto label_205164;
        }
    }
    ctx->pc = 0x205154u;
label_205154:
    // 0x205154: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205154u;
    {
        const bool branch_taken_0x205154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205154u;
        // 0x205158: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205154) {
            ctx->pc = 0x205168u;
            goto label_205168;
        }
    }
    ctx->pc = 0x20515Cu;
    // 0x20515c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20515Cu;
    SET_GPR_U32(ctx, 31, 0x205164u);
    ctx->pc = 0x205160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20515Cu;
    // 0x205160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20515Cu, 0x205164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205164u;
label_205164:
    // 0x205164: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x205164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_205168:
    // 0x205168: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x205168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20516c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x20516cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x205170: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x205170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205174: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x205174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205178: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x205178u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20517c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20517cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205180: 0x3e00008  jr          $ra
    ctx->pc = 0x205180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205180u;
        // 0x205184: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205188u;
}
