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

// Function: sub_0021CD60
// Address: 0x21cd60 - 0x21d0a8
void sub_0021CD60_0x21cd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CD60_0x21cd60");
#endif

    switch (ctx->pc) {
        case 0x21cdccu: goto label_21cdcc;
        case 0x21cde4u: goto label_21cde4;
        case 0x21ce24u: goto label_21ce24;
        case 0x21ce54u: goto label_21ce54;
        case 0x21ce80u: goto label_21ce80;
        case 0x21ce94u: goto label_21ce94;
        case 0x21cebcu: goto label_21cebc;
        case 0x21ceccu: goto label_21cecc;
        case 0x21cef4u: goto label_21cef4;
        case 0x21cf00u: goto label_21cf00;
        case 0x21cf70u: goto label_21cf70;
        case 0x21cf98u: goto label_21cf98;
        case 0x21cfe4u: goto label_21cfe4;
        case 0x21d008u: goto label_21d008;
        case 0x21d02cu: goto label_21d02c;
        case 0x21d064u: goto label_21d064;
        case 0x21d07cu: goto label_21d07c;
        default: break;
    }

    ctx->pc = 0x21cd60u;

    // 0x21cd60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x21cd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21cd64: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x21cd64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd68: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x21cd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x21cd6c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x21cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21cd70: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x21cd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x21cd74: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x21cd74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21cd78: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21cd78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd7c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x21cd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x21cd80: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21cd80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21cd84: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x21cd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x21cd88: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x21cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x21cd8c: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x21cd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
    // 0x21cd90: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x21cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x21cd94: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x21cd94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd98: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x21cd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x21cd9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21cd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cda0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x21cda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x21cda4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x21cda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x21cda8: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x21cda8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    // 0x21cdac: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x21cdacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x21cdb0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x21cdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x21cdb4: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x21cdb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x21cdb8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x21cdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x21cdbc: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x21cdbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21cdc0: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x21cdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x21cdc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21CDC4u;
    SET_GPR_U32(ctx, 31, 0x21CDCCu);
    ctx->pc = 0x21CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDC4u;
    // 0x21cdc8: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21CDC4u, 0x21CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDCCu;
label_21cdcc:
    // 0x21cdcc: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x21CDCCu;
    {
        const bool branch_taken_0x21cdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CDCCu;
        // 0x21cdd0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cdcc) {
            ctx->pc = 0x21D080u;
            goto label_21d080;
        }
    }
    ctx->pc = 0x21CDD4u;
    // 0x21cdd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21cdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cdd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21cdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cddc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21CDDCu;
    SET_GPR_U32(ctx, 31, 0x21CDE4u);
    ctx->pc = 0x21CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CDDCu;
    // 0x21cde0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21CDDCu, 0x21CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDE4u;
label_21cde4:
    // 0x21cde4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21cde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21cde8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21cde8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21cdec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21cdecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21cdf0: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x21cdf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21cdf4: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x21cdf4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21cdf8: 0x24a500b8  addiu       $a1, $a1, 0xB8
    ctx->pc = 0x21cdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 184));
    // 0x21cdfc: 0x8f8bd974  lw          $t3, -0x268C($gp)
    ctx->pc = 0x21cdfcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957428)));
    // 0x21ce00: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21ce00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ce04: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x21ce08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21ce08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21ce0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21ce10: 0x240803f1  addiu       $t0, $zero, 0x3F1
    ctx->pc = 0x21ce10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x21ce14: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21ce14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ce18: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x21ce18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21CE1Cu;
    SET_GPR_U32(ctx, 31, 0x21CE24u);
    ctx->pc = 0x21CE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE1Cu;
    // 0x21ce20: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21CE1Cu, 0x21CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE24u;
label_21ce24:
    // 0x21ce24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ce24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce28: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x21CE28u;
    {
        const bool branch_taken_0x21ce28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CE28u;
        // 0x21ce2c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ce28) {
            ctx->pc = 0x21D038u;
            goto label_21d038;
        }
    }
    ctx->pc = 0x21CE30u;
    // 0x21ce30: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x21ce30u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ce34: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21ce38: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x21ce38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x21ce3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ce3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce40: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x21ce40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x21ce44: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x21ce44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ce48: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x21ce48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x21ce4c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x21CE4Cu;
    SET_GPR_U32(ctx, 31, 0x21CE54u);
    ctx->pc = 0x21CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE4Cu;
    // 0x21ce50: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x21CE4Cu, 0x21CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE54u;
label_21ce54:
    // 0x21ce54: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ce54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ce58: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x21ce58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ce5c: 0x24a50188  addiu       $a1, $a1, 0x188
    ctx->pc = 0x21ce5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 392));
    // 0x21ce60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ce60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21ce64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce68: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x21ce68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x21ce6c: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x21ce6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x21ce70: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x21ce70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x21ce74: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x21ce74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21ce78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21CE78u;
    SET_GPR_U32(ctx, 31, 0x21CE80u);
    ctx->pc = 0x21CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE78u;
    // 0x21ce7c: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21CE78u, 0x21CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE80u;
label_21ce80:
    // 0x21ce80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ce80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce84: 0x1600006c  bnez        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x21CE84u;
    {
        const bool branch_taken_0x21ce84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CE84u;
        // 0x21ce88: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ce84) {
            ctx->pc = 0x21D038u;
            goto label_21d038;
        }
    }
    ctx->pc = 0x21CE8Cu;
    // 0x21ce8c: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x21CE8Cu;
    SET_GPR_U32(ctx, 31, 0x21CE94u);
    ctx->pc = 0x21CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE8Cu;
    // 0x21ce90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x21CE8Cu, 0x21CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE94u;
label_21ce94:
    // 0x21ce94: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x21ce94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce98: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x21ce98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21ce9c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x21ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21cea0: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x21cea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x21cea4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x21cea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x21cea8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x21cea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21ceac: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x21ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x21ceb0: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x21ceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x21ceb4: 0xc087350  jal         func_21CD40
    ctx->pc = 0x21CEB4u;
    SET_GPR_U32(ctx, 31, 0x21CEBCu);
    ctx->pc = 0x21CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEB4u;
    // 0x21ceb8: 0xa3a00021  sb          $zero, 0x21($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CD40u, 0x21CEB4u, 0x21CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEBCu;
label_21cebc:
    // 0x21cebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21cebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cec0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x21cec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21cec4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x21CEC4u;
    SET_GPR_U32(ctx, 31, 0x21CECCu);
    ctx->pc = 0x21CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEC4u;
    // 0x21cec8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x21CEC4u, 0x21CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CECCu;
label_21cecc:
    // 0x21cecc: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x21ceccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x21ced0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21ced0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ced4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21ced4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21ced8: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x21ced8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x21cedc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cee0: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x21cee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x21cee4: 0x27a8004c  addiu       $t0, $sp, 0x4C
    ctx->pc = 0x21cee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x21cee8: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x21cee8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21ceec: 0xc087700  jal         func_21DC00
    ctx->pc = 0x21CEECu;
    SET_GPR_U32(ctx, 31, 0x21CEF4u);
    ctx->pc = 0x21CEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEECu;
    // 0x21cef0: 0x24510001  addiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x21CEECu, 0x21CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEF4u;
label_21cef4:
    // 0x21cef4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21cef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21cef8: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x21CEF8u;
    SET_GPR_U32(ctx, 31, 0x21CF00u);
    ctx->pc = 0x21CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CEF8u;
    // 0x21cefc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x21CEF8u, 0x21CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF00u;
label_21cf00:
    // 0x21cf00: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x21cf00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x21cf04: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21cf04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21cf08: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x21CF08u;
    {
        const bool branch_taken_0x21cf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF08u;
        // 0x21cf0c: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf08) {
            ctx->pc = 0x21CFA0u;
            goto label_21cfa0;
        }
    }
    ctx->pc = 0x21CF10u;
    // 0x21cf10: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x21cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21cf14: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x21cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x21cf18: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x21cf18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21cf1c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x21CF1Cu;
    {
        const bool branch_taken_0x21cf1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF1Cu;
        // 0x21cf20: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf1c) {
            ctx->pc = 0x21CFA0u;
            goto label_21cfa0;
        }
    }
    ctx->pc = 0x21CF24u;
    // 0x21cf24: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21cf24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cf28: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21CF28u;
    {
        const bool branch_taken_0x21cf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF28u;
        // 0x21cf2c: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf28) {
            ctx->pc = 0x21CFA0u;
            goto label_21cfa0;
        }
    }
    ctx->pc = 0x21CF30u;
    // 0x21cf30: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21cf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21cf34: 0x8f82d970  lw          $v0, -0x2690($gp)
    ctx->pc = 0x21cf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957424)));
    // 0x21cf38: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21CF38u;
    {
        const bool branch_taken_0x21cf38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF38u;
        // 0x21cf3c: 0x27b20021  addiu       $s2, $sp, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf38) {
            ctx->pc = 0x21CF5Cu;
            goto label_21cf5c;
        }
    }
    ctx->pc = 0x21CF40u;
    // 0x21cf40: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21cf40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21cf44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21cf44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf48: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21cf48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21cf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf50: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x21cf50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21cf54: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x21CF54u;
    {
        const bool branch_taken_0x21cf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF54u;
        // 0x21cf58: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf54) {
            ctx->pc = 0x21CFDCu;
            goto label_21cfdc;
        }
    }
    ctx->pc = 0x21CF5Cu;
label_21cf5c:
    // 0x21cf5c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21cf60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21cf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21cf64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf68: 0xc08776e  jal         func_21DDB8
    ctx->pc = 0x21CF68u;
    SET_GPR_U32(ctx, 31, 0x21CF70u);
    ctx->pc = 0x21CF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF68u;
    // 0x21cf6c: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DDB8u, 0x21CF68u, 0x21CF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF70u;
label_21cf70:
    // 0x21cf70: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x21cf70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x21cf74: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x21CF74u;
    {
        const bool branch_taken_0x21cf74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF74u;
        // 0x21cf78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf74) {
            ctx->pc = 0x21D030u;
            goto label_21d030;
        }
    }
    ctx->pc = 0x21CF7Cu;
    // 0x21cf7c: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x21CF7Cu;
    {
        const bool branch_taken_0x21cf7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF7Cu;
        // 0x21cf80: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf7c) {
            ctx->pc = 0x21D038u;
            goto label_21d038;
        }
    }
    ctx->pc = 0x21CF84u;
    // 0x21cf84: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21cf88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21cf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21cf8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf90: 0xc08773c  jal         func_21DCF0
    ctx->pc = 0x21CF90u;
    SET_GPR_U32(ctx, 31, 0x21CF98u);
    ctx->pc = 0x21CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF90u;
    // 0x21cf94: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DCF0u, 0x21CF90u, 0x21CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF98u;
label_21cf98:
    // 0x21cf98: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x21CF98u;
    {
        const bool branch_taken_0x21cf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF98u;
        // 0x21cf9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf98) {
            ctx->pc = 0x21D030u;
            goto label_21d030;
        }
    }
    ctx->pc = 0x21CFA0u;
label_21cfa0:
    // 0x21cfa0: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x21cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21cfa4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cfa8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x21cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x21cfac: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x21cfacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21cfb0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x21CFB0u;
    {
        const bool branch_taken_0x21cfb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CFB0u;
        // 0x21cfb4: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cfb0) {
            ctx->pc = 0x21D030u;
            goto label_21d030;
        }
    }
    ctx->pc = 0x21CFB8u;
    // 0x21cfb8: 0x8f82d970  lw          $v0, -0x2690($gp)
    ctx->pc = 0x21cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957424)));
    // 0x21cfbc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21CFBCu;
    {
        const bool branch_taken_0x21cfbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CFBCu;
        // 0x21cfc0: 0x27b10021  addiu       $s1, $sp, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cfbc) {
            ctx->pc = 0x21CFF0u;
            goto label_21cff0;
        }
    }
    ctx->pc = 0x21CFC4u;
    // 0x21cfc4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21cfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21cfc8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21cfc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cfcc: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x21cfccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21cfd0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21cfd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cfd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21cfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cfd8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x21cfd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21cfdc:
    // 0x21cfdc: 0xc08742a  jal         func_21D0A8
    ctx->pc = 0x21CFDCu;
    SET_GPR_U32(ctx, 31, 0x21CFE4u);
    ctx->pc = 0x21D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0A8u, 0x21CFDCu, 0x21CFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFE4u;
label_21cfe4:
    // 0x21cfe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21cfe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cfe8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21CFE8u;
    {
        const bool branch_taken_0x21cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CFE8u;
        // 0x21cfec: 0x2e150001  sltiu       $s5, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cfe8) {
            ctx->pc = 0x21D030u;
            goto label_21d030;
        }
    }
    ctx->pc = 0x21CFF0u;
label_21cff0:
    // 0x21cff0: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21cff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21cff4: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x21cff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21cff8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21cff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cffc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21cffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d000: 0xc0876ba  jal         func_21DAE8
    ctx->pc = 0x21D000u;
    SET_GPR_U32(ctx, 31, 0x21D008u);
    ctx->pc = 0x21D004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D000u;
    // 0x21d004: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DAE8u, 0x21D000u, 0x21D008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D008u;
label_21d008:
    // 0x21d008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21d008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d00c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x21D00Cu;
    {
        const bool branch_taken_0x21d00c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D00Cu;
        // 0x21d010: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d00c) {
            ctx->pc = 0x21D038u;
            goto label_21d038;
        }
    }
    ctx->pc = 0x21D014u;
    // 0x21d014: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21d014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21d018: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21d018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d01c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x21d01cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21d020: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x21d020u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d024: 0xc087654  jal         func_21D950
    ctx->pc = 0x21D024u;
    SET_GPR_U32(ctx, 31, 0x21D02Cu);
    ctx->pc = 0x21D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D024u;
    // 0x21d028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D950u, 0x21D024u, 0x21D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D02Cu;
label_21d02c:
    // 0x21d02c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21d02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21d030:
    // 0x21d030: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D030u;
    {
        const bool branch_taken_0x21d030 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D030u;
        // 0x21d034: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d030) {
            ctx->pc = 0x21D050u;
            goto label_21d050;
        }
    }
    ctx->pc = 0x21D038u;
label_21d038:
    // 0x21d038: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D038u;
    {
        const bool branch_taken_0x21d038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D038u;
        // 0x21d03c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d038) {
            ctx->pc = 0x21D050u;
            goto label_21d050;
        }
    }
    ctx->pc = 0x21D040u;
    // 0x21d040: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D040u;
    {
        const bool branch_taken_0x21d040 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D040u;
        // 0x21d044: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d040) {
            ctx->pc = 0x21D050u;
            goto label_21d050;
        }
    }
    ctx->pc = 0x21D048u;
    // 0x21d048: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D048u;
    {
        const bool branch_taken_0x21d048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D048u;
        // 0x21d04c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d048) {
            ctx->pc = 0x21D06Cu;
            goto label_21d06c;
        }
    }
    ctx->pc = 0x21D050u;
label_21d050:
    // 0x21d050: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21d050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d054: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21D054u;
    {
        const bool branch_taken_0x21d054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D054u;
        // 0x21d058: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d054) {
            ctx->pc = 0x21D080u;
            goto label_21d080;
        }
    }
    ctx->pc = 0x21D05Cu;
    // 0x21d05c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21D05Cu;
    SET_GPR_U32(ctx, 31, 0x21D064u);
    ctx->pc = 0x21D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D05Cu;
    // 0x21d060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21D05Cu, 0x21D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D064u;
label_21d064:
    // 0x21d064: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21D064u;
    {
        const bool branch_taken_0x21d064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D064u;
        // 0x21d068: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d064) {
            ctx->pc = 0x21D080u;
            goto label_21d080;
        }
    }
    ctx->pc = 0x21D06Cu;
label_21d06c:
    // 0x21d06c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D06Cu;
    {
        const bool branch_taken_0x21d06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D06Cu;
        // 0x21d070: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d06c) {
            ctx->pc = 0x21D080u;
            goto label_21d080;
        }
    }
    ctx->pc = 0x21D074u;
    // 0x21d074: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21D074u;
    SET_GPR_U32(ctx, 31, 0x21D07Cu);
    ctx->pc = 0x21D078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D074u;
    // 0x21d078: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21D074u, 0x21D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D07Cu;
label_21d07c:
    // 0x21d07c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x21d07cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21d080:
    // 0x21d080: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x21d080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21d084: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x21d084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21d088: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x21d088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21d08c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x21d08cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21d090: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x21d090u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21d094: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x21d094u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21d098: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x21d098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21d09c: 0x3e00008  jr          $ra
    ctx->pc = 0x21D09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D09Cu;
        // 0x21d0a0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D0A4u;
    // 0x21d0a4: 0x0  nop
    ctx->pc = 0x21d0a4u;
    // NOP
}
