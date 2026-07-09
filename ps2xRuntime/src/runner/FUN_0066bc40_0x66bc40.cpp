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

// Function: FUN_0066bc40
// Address: 0x66bc40 - 0x66bf54
void FUN_0066bc40_0x66bc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066bc40_0x66bc40");
#endif

    switch (ctx->pc) {
        case 0x66bc9cu: goto label_66bc9c;
        case 0x66bcb4u: goto label_66bcb4;
        case 0x66bcd0u: goto label_66bcd0;
        case 0x66bd0cu: goto label_66bd0c;
        case 0x66bd28u: goto label_66bd28;
        case 0x66bd40u: goto label_66bd40;
        case 0x66bebcu: goto label_66bebc;
        case 0x66bf1cu: goto label_66bf1c;
        default: break;
    }

    ctx->pc = 0x66bc40u;

    // 0x66bc40: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x66bc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x66bc44: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x66bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x66bc48: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x66bc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x66bc4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x66bc4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc50: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x66bc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x66bc54: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66bc54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc58: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x66bc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x66bc5c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x66bc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x66bc60: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x66bc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x66bc64: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x66bc64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc68: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x66bc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x66bc6c: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x66bc6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x66bc70: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66bc74: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66bc74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc78: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x66bc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x66bc7c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x66bc7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc80: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x66bc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x66bc84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x66bc84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66bc88: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x66bc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x66bc8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x66bc8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bc90: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x66bc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x66bc94: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66BC94u;
    SET_GPR_U32(ctx, 31, 0x66BC9Cu);
    ctx->pc = 0x66BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BC94u;
    // 0x66bc98: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66BC94u, 0x66BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BC9Cu;
label_66bc9c:
    // 0x66bc9c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bca4: 0x24a54cc0  addiu       $a1, $a1, 0x4CC0
    ctx->pc = 0x66bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19648));
    // 0x66bca8: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x66bca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x66bcac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BCACu;
    SET_GPR_U32(ctx, 31, 0x66BCB4u);
    ctx->pc = 0x66BCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BCACu;
    // 0x66bcb0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BCACu, 0x66BCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BCB4u;
label_66bcb4:
    // 0x66bcb4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bcb8: 0x202a00a  movz        $s4, $s0, $v0
    ctx->pc = 0x66bcb8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x66bcbc: 0x24a54d00  addiu       $a1, $a1, 0x4D00
    ctx->pc = 0x66bcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19712));
    // 0x66bcc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bcc4: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x66bcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x66bcc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BCC8u;
    SET_GPR_U32(ctx, 31, 0x66BCD0u);
    ctx->pc = 0x66BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BCC8u;
    // 0x66bccc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BCC8u, 0x66BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BCD0u;
label_66bcd0:
    // 0x66bcd0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x66BCD0u;
    {
        const bool branch_taken_0x66bcd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BCD0u;
        // 0x66bcd4: 0x202a80a  movz        $s5, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bcd0) {
            ctx->pc = 0x66BCECu;
            goto label_66bcec;
        }
    }
    ctx->pc = 0x66BCD8u;
    // 0x66bcd8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x66bcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bcdc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bce0: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x66bce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66bce4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x66BCE4u;
    {
        const bool branch_taken_0x66bce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BCE4u;
        // 0x66bce8: 0x24a54d40  addiu       $a1, $a1, 0x4D40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bce4) {
            ctx->pc = 0x66BCFCu;
            goto label_66bcfc;
        }
    }
    ctx->pc = 0x66BCECu;
label_66bcec:
    // 0x66bcec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x66bcecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bcf0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bcf4: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x66bcf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66bcf8: 0x24a54fc0  addiu       $a1, $a1, 0x4FC0
    ctx->pc = 0x66bcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20416));
label_66bcfc:
    // 0x66bcfc: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x66bcfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BD04u;
    SET_GPR_U32(ctx, 31, 0x66BD0Cu);
    ctx->pc = 0x66BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BD04u;
    // 0x66bd08: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BD04u, 0x66BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BD0Cu;
label_66bd0c:
    // 0x66bd0c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x66BD0Cu;
    {
        const bool branch_taken_0x66bd0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD0Cu;
        // 0x66bd10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd0c) {
            ctx->pc = 0x66BD28u;
            goto label_66bd28;
        }
    }
    ctx->pc = 0x66BD14u;
    // 0x66bd14: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x66bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x66bd18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd1c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x66bd1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x66bd20: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x66BD20u;
    SET_GPR_U32(ctx, 31, 0x66BD28u);
    ctx->pc = 0x66BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BD20u;
    // 0x66bd24: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x66BD20u, 0x66BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BD28u;
label_66bd28:
    // 0x66bd28: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BD28u;
    {
        const bool branch_taken_0x66bd28 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD28u;
        // 0x66bd2c: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd28) {
            ctx->pc = 0x66BD40u;
            goto label_66bd40;
        }
    }
    ctx->pc = 0x66BD30u;
    // 0x66bd30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66bd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd34: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x66bd34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x66bd38: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x66BD38u;
    SET_GPR_U32(ctx, 31, 0x66BD40u);
    ctx->pc = 0x66BD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BD38u;
    // 0x66bd3c: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x66BD38u, 0x66BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BD40u;
label_66bd40:
    // 0x66bd40: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66BD40u;
    {
        const bool branch_taken_0x66bd40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD40u;
        // 0x66bd44: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd40) {
            ctx->pc = 0x66BD60u;
            goto label_66bd60;
        }
    }
    ctx->pc = 0x66BD48u;
    // 0x66bd48: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BD48u;
    {
        const bool branch_taken_0x66bd48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD48u;
        // 0x66bd4c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd48) {
            ctx->pc = 0x66BD60u;
            goto label_66bd60;
        }
    }
    ctx->pc = 0x66BD50u;
    // 0x66bd50: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66BD50u;
    {
        const bool branch_taken_0x66bd50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD50u;
        // 0x66bd54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd50) {
            ctx->pc = 0x66BD60u;
            goto label_66bd60;
        }
    }
    ctx->pc = 0x66BD58u;
    // 0x66bd58: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66BD58u;
    {
        const bool branch_taken_0x66bd58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x66BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD58u;
        // 0x66bd5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd58) {
            ctx->pc = 0x66BD64u;
            goto label_66bd64;
        }
    }
    ctx->pc = 0x66BD60u;
label_66bd60:
    // 0x66bd60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66bd64:
    // 0x66bd64: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x66BD64u;
    {
        const bool branch_taken_0x66bd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BD64u;
        // 0x66bd68: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bd64) {
            ctx->pc = 0x66BF20u;
            goto label_66bf20;
        }
    }
    ctx->pc = 0x66BD6Cu;
    // 0x66bd6c: 0x3c077270  lui         $a3, 0x7270
    ctx->pc = 0x66bd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29296 << 16));
    // 0x66bd70: 0x34e76370  ori         $a3, $a3, 0x6370
    ctx->pc = 0x66bd70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25456);
    // 0x66bd74: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x66bd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x66bd78: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x66bd78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd7c: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66bd80: 0x3c046d63  lui         $a0, 0x6D63
    ctx->pc = 0x66bd80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28003 << 16));
    // 0x66bd84: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x66bd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x66bd88: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x66bd88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x66bd8c: 0x3c087070  lui         $t0, 0x7070
    ctx->pc = 0x66bd8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28784 << 16));
    // 0x66bd90: 0x3c0a7470  lui         $t2, 0x7470
    ctx->pc = 0x66bd90u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29808 << 16));
    // 0x66bd94: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x66bd94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd98: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x66bd98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bd9c: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x66bd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x66bda0: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x66bda0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bda4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x66bda4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bda8: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x66bda8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bdac: 0x34426173  ori         $v0, $v0, 0x6173
    ctx->pc = 0x66bdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24947);
    // 0x66bdb0: 0x34636173  ori         $v1, $v1, 0x6173
    ctx->pc = 0x66bdb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24947);
    // 0x66bdb4: 0x34846173  ori         $a0, $a0, 0x6173
    ctx->pc = 0x66bdb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24947);
    // 0x66bdb8: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x66bdb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x66bdbc: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x66bdbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x66bdc0: 0x35086370  ori         $t0, $t0, 0x6370
    ctx->pc = 0x66bdc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25456);
    // 0x66bdc4: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66bdc4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66bdc8: 0x3c0d706d  lui         $t5, 0x706D
    ctx->pc = 0x66bdc8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28781 << 16));
    // 0x66bdcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66bdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66bdd0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x66bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x66bdd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x66bdd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bdd8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x66bdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x66bddc: 0x35ad6773  ori         $t5, $t5, 0x6773
    ctx->pc = 0x66bddcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)26483);
    // 0x66bde0: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x66bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x66bde4: 0x3c0c7970  lui         $t4, 0x7970
    ctx->pc = 0x66bde4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)31088 << 16));
    // 0x66bde8: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x66bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x66bdec: 0x358c6370  ori         $t4, $t4, 0x6370
    ctx->pc = 0x66bdecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)25456);
    // 0x66bdf0: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x66bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x66bdf4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66bdf8: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x66bdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x66bdfc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66bdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66be00: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x66be00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x66be04: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    ctx->pc = 0x66be04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x66be08: 0xafaa0078  sw          $t2, 0x78($sp)
    ctx->pc = 0x66be08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 10));
    // 0x66be0c: 0x27af00b0  addiu       $t7, $sp, 0xB0
    ctx->pc = 0x66be0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x66be10: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x66be10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x66be14: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66be14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66be18: 0xafb10044  sw          $s1, 0x44($sp)
    ctx->pc = 0x66be18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
    // 0x66be1c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66be1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be20: 0xafb20054  sw          $s2, 0x54($sp)
    ctx->pc = 0x66be20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 18));
    // 0x66be24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66be24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be28: 0xafb40064  sw          $s4, 0x64($sp)
    ctx->pc = 0x66be28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 20));
    // 0x66be2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66be2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be30: 0xafb50074  sw          $s5, 0x74($sp)
    ctx->pc = 0x66be30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 21));
    // 0x66be34: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x66be34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be38: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x66be38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x66be3c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x66be3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66be40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x66be40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66be44: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66be44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be48: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x66be48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x66be4c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x66be4cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be50: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x66be50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x66be54: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x66be54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x66be58: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66be58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66be5c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x66be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x66be60: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x66be60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x66be64: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x66be64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x66be68: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66be68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66be6c: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x66be6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x66be70: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x66be70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x66be74: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x66be74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66be78: 0xafa70084  sw          $a3, 0x84($sp)
    ctx->pc = 0x66be78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 7));
    // 0x66be7c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x66be7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x66be80: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x66be80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x66be84: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x66be84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x66be88: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x66be88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x66be8c: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x66be8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x66be90: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x66be90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x66be94: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x66be94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x66be98: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x66be98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66be9c: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x66be9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x66bea0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x66bea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x66bea4: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66bea8: 0x8f87a404  lw          $a3, -0x5BFC($gp)
    ctx->pc = 0x66bea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943748)));
    // 0x66beac: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x66beacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x66beb0: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x66beb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x66beb4: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x66BEB4u;
    SET_GPR_U32(ctx, 31, 0x66BEBCu);
    ctx->pc = 0x66BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BEB4u;
    // 0x66beb8: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x66BEB4u, 0x66BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BEBCu;
label_66bebc:
    // 0x66bebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66bebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bec0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66BEC0u;
    {
        const bool branch_taken_0x66bec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BEC0u;
        // 0x66bec4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bec0) {
            ctx->pc = 0x66BEE0u;
            goto label_66bee0;
        }
    }
    ctx->pc = 0x66BEC8u;
    // 0x66bec8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BEC8u;
    {
        const bool branch_taken_0x66bec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BEC8u;
        // 0x66becc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bec8) {
            ctx->pc = 0x66BEE0u;
            goto label_66bee0;
        }
    }
    ctx->pc = 0x66BED0u;
    // 0x66bed0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66BED0u;
    {
        const bool branch_taken_0x66bed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BED0u;
        // 0x66bed4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bed0) {
            ctx->pc = 0x66BEE0u;
            goto label_66bee0;
        }
    }
    ctx->pc = 0x66BED8u;
    // 0x66bed8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66BED8u;
    {
        const bool branch_taken_0x66bed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x66BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BED8u;
        // 0x66bedc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bed8) {
            ctx->pc = 0x66BEE4u;
            goto label_66bee4;
        }
    }
    ctx->pc = 0x66BEE0u;
label_66bee0:
    // 0x66bee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66bee4:
    // 0x66bee4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66BEE4u;
    {
        const bool branch_taken_0x66bee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BEE4u;
        // 0x66bee8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bee4) {
            ctx->pc = 0x66BF20u;
            goto label_66bf20;
        }
    }
    ctx->pc = 0x66BEECu;
    // 0x66beec: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66beecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66bef0: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66bef0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66bef4: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66bef4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66bef8: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x66bef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66befc: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66befcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66bf00: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66bf00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf04: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66bf04u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66bf08: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66bf08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66bf0c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66bf0cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66bf10: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66bf10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BF14u;
    SET_GPR_U32(ctx, 31, 0x66BF1Cu);
    ctx->pc = 0x66BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BF14u;
    // 0x66bf18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BF14u, 0x66BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BF1Cu;
label_66bf1c:
    // 0x66bf1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66bf1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66bf20:
    // 0x66bf20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66bf20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf24: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x66bf24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66bf28: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x66bf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66bf2c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x66bf2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66bf30: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x66bf30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66bf34: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x66bf34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66bf38: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x66bf38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66bf3c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x66bf3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66bf40: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x66bf40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66bf44: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x66bf44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66bf48: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x66bf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66bf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x66BF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BF4Cu;
        // 0x66bf50: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66BF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66BF54u;
}
