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

// Function: FUN_0049bcb8
// Address: 0x49bcb8 - 0x49bf38
void FUN_0049bcb8_0x49bcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049bcb8_0x49bcb8");
#endif

    switch (ctx->pc) {
        case 0x49bd14u: goto label_49bd14;
        case 0x49bd30u: goto label_49bd30;
        case 0x49bd54u: goto label_49bd54;
        case 0x49bdd0u: goto label_49bdd0;
        case 0x49be00u: goto label_49be00;
        case 0x49be18u: goto label_49be18;
        case 0x49be2cu: goto label_49be2c;
        case 0x49be38u: goto label_49be38;
        case 0x49be58u: goto label_49be58;
        case 0x49be64u: goto label_49be64;
        case 0x49be74u: goto label_49be74;
        case 0x49bea8u: goto label_49bea8;
        case 0x49beccu: goto label_49becc;
        default: break;
    }

    ctx->pc = 0x49bcb8u;

    // 0x49bcb8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x49bcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x49bcbc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x49bcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x49bcc0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x49bcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x49bcc4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x49bcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x49bcc8: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x49bcc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49bccc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x49bcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x49bcd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x49bcd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bcd4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x49bcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x49bcd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bcdc: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x49bcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x49bce0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x49bce0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bce4: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x49bce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x49bce8: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x49bce8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bcec: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x49bcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x49bcf0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x49bcf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x49bcf4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x49bcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x49bcf8: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x49bcf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49bcfc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x49bcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x49bd00: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x49bd00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bd04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49bd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49bd08: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x49bd08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x49bd0c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49BD0Cu;
    SET_GPR_U32(ctx, 31, 0x49BD14u);
    ctx->pc = 0x49BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BD0Cu;
    // 0x49bd10: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49BD0Cu, 0x49BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BD14u;
label_49bd14:
    // 0x49bd14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49bd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bd18: 0x1611000c  bne         $s0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x49BD18u;
    {
        const bool branch_taken_0x49bd18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x49BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD18u;
        // 0x49bd1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd18) {
            ctx->pc = 0x49BD4Cu;
            goto label_49bd4c;
        }
    }
    ctx->pc = 0x49BD20u;
    // 0x49bd20: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x49bd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x49bd24: 0x24060056  addiu       $a2, $zero, 0x56
    ctx->pc = 0x49bd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x49bd28: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49BD28u;
    SET_GPR_U32(ctx, 31, 0x49BD30u);
    ctx->pc = 0x49BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BD28u;
    // 0x49bd2c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49BD28u, 0x49BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BD30u;
label_49bd30:
    // 0x49bd30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49bd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bd34: 0x16110005  bne         $s0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x49BD34u;
    {
        const bool branch_taken_0x49bd34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x49BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD34u;
        // 0x49bd38: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd34) {
            ctx->pc = 0x49BD4Cu;
            goto label_49bd4c;
        }
    }
    ctx->pc = 0x49BD3Cu;
    // 0x49bd3c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x49bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x49bd40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x49bd40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49bd44: 0x1464006f  bne         $v1, $a0, . + 4 + (0x6F << 2)
    ctx->pc = 0x49BD44u;
    {
        const bool branch_taken_0x49bd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x49BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD44u;
        // 0x49bd48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd44) {
            ctx->pc = 0x49BF04u;
            goto label_49bf04;
        }
    }
    ctx->pc = 0x49BD4Cu;
label_49bd4c:
    // 0x49bd4c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x49BD4Cu;
    SET_GPR_U32(ctx, 31, 0x49BD54u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x49BD4Cu, 0x49BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BD54u;
label_49bd54:
    // 0x49bd54: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x49BD54u;
    {
        const bool branch_taken_0x49bd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD54u;
        // 0x49bd58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd54) {
            ctx->pc = 0x49BF04u;
            goto label_49bf04;
        }
    }
    ctx->pc = 0x49BD5Cu;
    // 0x49bd5c: 0x8e64031c  lw          $a0, 0x31C($s3)
    ctx->pc = 0x49bd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x49bd60: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x49bd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x49bd64: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x49bd64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x49bd68: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x49BD68u;
    {
        const bool branch_taken_0x49bd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x49BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD68u;
        // 0x49bd6c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd68) {
            ctx->pc = 0x49BD78u;
            goto label_49bd78;
        }
    }
    ctx->pc = 0x49BD70u;
    // 0x49bd70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49BD70u;
    {
        const bool branch_taken_0x49bd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD70u;
        // 0x49bd74: 0x24170055  addiu       $s7, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd70) {
            ctx->pc = 0x49BD80u;
            goto label_49bd80;
        }
    }
    ctx->pc = 0x49BD78u;
label_49bd78:
    // 0x49bd78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x49bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x49bd7c: 0x90570001  lbu         $s7, 0x1($v0)
    ctx->pc = 0x49bd7cu;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_49bd80:
    // 0x49bd80: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x49bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x49bd84: 0x12e20009  beq         $s7, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49BD84u;
    {
        const bool branch_taken_0x49bd84 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x49BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD84u;
        // 0x49bd88: 0x92630b30  lbu         $v1, 0xB30($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd84) {
            ctx->pc = 0x49BDACu;
            goto label_49bdac;
        }
    }
    ctx->pc = 0x49BD8Cu;
    // 0x49bd8c: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x49bd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x49bd90: 0x12e20007  beq         $s7, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49BD90u;
    {
        const bool branch_taken_0x49bd90 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x49BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD90u;
        // 0x49bd94: 0x2402008d  addiu       $v0, $zero, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd90) {
            ctx->pc = 0x49BDB0u;
            goto label_49bdb0;
        }
    }
    ctx->pc = 0x49BD98u;
    // 0x49bd98: 0x1460005a  bnez        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x49BD98u;
    {
        const bool branch_taken_0x49bd98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BD98u;
        // 0x49bd9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bd98) {
            ctx->pc = 0x49BF04u;
            goto label_49bf04;
        }
    }
    ctx->pc = 0x49BDA0u;
    // 0x49bda0: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x49bda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x49bda4: 0x12e20057  beq         $s7, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x49BDA4u;
    {
        const bool branch_taken_0x49bda4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x49BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BDA4u;
        // 0x49bda8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bda4) {
            ctx->pc = 0x49BF04u;
            goto label_49bf04;
        }
    }
    ctx->pc = 0x49BDACu;
label_49bdac:
    // 0x49bdac: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x49bdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_49bdb0:
    // 0x49bdb0: 0xaf828a9c  sw          $v0, -0x7564($gp)
    ctx->pc = 0x49bdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937244), GPR_U32(ctx, 2));
    // 0x49bdb4: 0x8f838a9c  lw          $v1, -0x7564($gp)
    ctx->pc = 0x49bdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937244)));
    // 0x49bdb8: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x49bdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x49bdbc: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49BDBCu;
    {
        const bool branch_taken_0x49bdbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x49bdbc) {
            ctx->pc = 0x49BDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49BDBCu;
            // 0x49bdc0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49BDDCu;
            goto label_49bddc;
        }
    }
    ctx->pc = 0x49BDC4u;
    // 0x49bdc4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x49bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x49bdc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x49BDC8u;
    {
        const bool branch_taken_0x49bdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BDC8u;
        // 0x49bdcc: 0x24425358  addiu       $v0, $v0, 0x5358 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bdc8) {
            ctx->pc = 0x49BDE0u;
            goto label_49bde0;
        }
    }
    ctx->pc = 0x49BDD0u;
label_49bdd0:
    // 0x49bdd0: 0xafd20000  sw          $s2, 0x0($fp)
    ctx->pc = 0x49bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 18));
    // 0x49bdd4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x49BDD4u;
    {
        const bool branch_taken_0x49bdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BDD4u;
        // 0x49bdd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bdd4) {
            ctx->pc = 0x49BF04u;
            goto label_49bf04;
        }
    }
    ctx->pc = 0x49BDDCu;
label_49bddc:
    // 0x49bddc: 0x24425f3c  addiu       $v0, $v0, 0x5F3C
    ctx->pc = 0x49bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24380));
label_49bde0:
    // 0x49bde0: 0xaf828a98  sw          $v0, -0x7568($gp)
    ctx->pc = 0x49bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937240), GPR_U32(ctx, 2));
    // 0x49bde4: 0x8f838a98  lw          $v1, -0x7568($gp)
    ctx->pc = 0x49bde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
    // 0x49bde8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x49bde8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49bdec: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x49BDECu;
    {
        const bool branch_taken_0x49bdec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BDECu;
        // 0x49bdf0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bdec) {
            ctx->pc = 0x49BF00u;
            goto label_49bf00;
        }
    }
    ctx->pc = 0x49BDF4u;
    // 0x49bdf4: 0x267401b0  addiu       $s4, $s3, 0x1B0
    ctx->pc = 0x49bdf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x49bdf8: 0xa3808aa0  sb          $zero, -0x7560($gp)
    ctx->pc = 0x49bdf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 0));
    // 0x49bdfc: 0x0  nop
    ctx->pc = 0x49bdfcu;
    // NOP
label_49be00:
    // 0x49be00: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x49be00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x49be04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x49be04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49be08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x49be08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49be0c: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x49be0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x49be10: 0xc126b1e  jal         func_49AC78
    ctx->pc = 0x49BE10u;
    SET_GPR_U32(ctx, 31, 0x49BE18u);
    ctx->pc = 0x49BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BE10u;
    // 0x49be14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49AC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49AC78u, 0x49BE10u, 0x49BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BE18u;
label_49be18:
    // 0x49be18: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x49BE18u;
    {
        const bool branch_taken_0x49be18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BE18u;
        // 0x49be1c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49be18) {
            ctx->pc = 0x49BEE4u;
            goto label_49bee4;
        }
    }
    ctx->pc = 0x49BE20u;
    // 0x49be20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49be20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49be24: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49BE24u;
    SET_GPR_U32(ctx, 31, 0x49BE2Cu);
    ctx->pc = 0x49BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BE24u;
    // 0x49be28: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49BE24u, 0x49BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BE2Cu;
label_49be2c:
    // 0x49be2c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x49be2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49be30: 0xc1269f6  jal         func_49A7D8
    ctx->pc = 0x49BE30u;
    SET_GPR_U32(ctx, 31, 0x49BE38u);
    ctx->pc = 0x49BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BE30u;
    // 0x49be34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7D8u, 0x49BE30u, 0x49BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BE38u;
label_49be38:
    // 0x49be38: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x49be38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49be3c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x49be3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49be40: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x49be40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x49be44: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x49be44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x49be48: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x49be48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x49be4c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x49be4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x49be50: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x49BE50u;
    SET_GPR_U32(ctx, 31, 0x49BE58u);
    ctx->pc = 0x49BE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BE50u;
    // 0x49be54: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x49BE50u, 0x49BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BE58u;
label_49be58:
    // 0x49be58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x49be58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49be5c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49BE5Cu;
    SET_GPR_U32(ctx, 31, 0x49BE64u);
    ctx->pc = 0x49BE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BE5Cu;
    // 0x49be60: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49BE5Cu, 0x49BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BE64u;
label_49be64:
    // 0x49be64: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x49be64u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x49be68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x49be68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49be6c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x49BE6Cu;
    SET_GPR_U32(ctx, 31, 0x49BE74u);
    ctx->pc = 0x49BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BE6Cu;
    // 0x49be70: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x49BE6Cu, 0x49BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BE74u;
label_49be74:
    // 0x49be74: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x49be74u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x49be78: 0x3c013d99  lui         $at, 0x3D99
    ctx->pc = 0x49be78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15769 << 16));
    // 0x49be7c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49be7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x49be80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49be80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49be84: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x49be84u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    // 0x49be88: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x49be88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49be8c: 0x0  nop
    ctx->pc = 0x49be8cu;
    // NOP
    // 0x49be90: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49BE90u;
    {
        const bool branch_taken_0x49be90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49be90) {
            ctx->pc = 0x49BE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49BE90u;
            // 0x49be94: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49BE98u;
            goto label_49be98;
        }
    }
    ctx->pc = 0x49BE98u;
label_49be98:
    // 0x49be98: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x49BE98u;
    {
        const bool branch_taken_0x49be98 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BE98u;
        // 0x49be9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49be98) {
            ctx->pc = 0x49BEE0u;
            goto label_49bee0;
        }
    }
    ctx->pc = 0x49BEA0u;
    // 0x49bea0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49BEA0u;
    SET_GPR_U32(ctx, 31, 0x49BEA8u);
    ctx->pc = 0x49BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BEA0u;
    // 0x49bea4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49BEA0u, 0x49BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BEA8u;
label_49bea8:
    // 0x49bea8: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x49bea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x49beac: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x49beacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x49beb0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49beb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49beb4: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x49BEB4u;
    {
        const bool branch_taken_0x49beb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BEB4u;
        // 0x49beb8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49beb4) {
            ctx->pc = 0x49BEE4u;
            goto label_49bee4;
        }
    }
    ctx->pc = 0x49BEBCu;
    // 0x49bebc: 0x8e6501c8  lw          $a1, 0x1C8($s3)
    ctx->pc = 0x49bebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x49bec0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x49bec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bec4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49BEC4u;
    SET_GPR_U32(ctx, 31, 0x49BECCu);
    ctx->pc = 0x49BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BEC4u;
    // 0x49bec8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49BEC4u, 0x49BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BECCu;
label_49becc:
    // 0x49becc: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x49beccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x49bed0: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x49bed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x49bed4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49bed4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49bed8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x49BED8u;
    {
        const bool branch_taken_0x49bed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x49bed8) {
            ctx->pc = 0x49BEE4u;
            goto label_49bee4;
        }
    }
    ctx->pc = 0x49BEE0u;
label_49bee0:
    // 0x49bee0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x49bee0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_49bee4:
    // 0x49bee4: 0x16a0ffba  bnez        $s5, . + 4 + (-0x46 << 2)
    ctx->pc = 0x49BEE4u;
    {
        const bool branch_taken_0x49bee4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x49BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BEE4u;
        // 0x49bee8: 0x8f838a98  lw          $v1, -0x7568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bee4) {
            ctx->pc = 0x49BDD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49bdd0;
        }
    }
    ctx->pc = 0x49BEECu;
    // 0x49beec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x49beecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x49bef0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x49bef0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49bef4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x49bef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49bef8: 0x5440ffc1  bnel        $v0, $zero, . + 4 + (-0x3F << 2)
    ctx->pc = 0x49BEF8u;
    {
        const bool branch_taken_0x49bef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49bef8) {
            ctx->pc = 0x49BEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49BEF8u;
            // 0x49befc: 0xa3808aa0  sb          $zero, -0x7560($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49BE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49be00;
        }
    }
    ctx->pc = 0x49BF00u;
label_49bf00:
    // 0x49bf00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x49bf00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_49bf04:
    // 0x49bf04: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x49bf04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49bf08: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x49bf08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x49bf0c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x49bf0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49bf10: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x49bf10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49bf14: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x49bf14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49bf18: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x49bf18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49bf1c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x49bf1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49bf20: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x49bf20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49bf24: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x49bf24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49bf28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49bf28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49bf2c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x49bf2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49bf30: 0x3e00008  jr          $ra
    ctx->pc = 0x49BF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BF30u;
        // 0x49bf34: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49BF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49BF38u;
}
