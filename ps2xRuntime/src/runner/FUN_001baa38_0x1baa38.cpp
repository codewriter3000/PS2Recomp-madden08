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

// Function: FUN_001baa38
// Address: 0x1baa38 - 0x1bad70
void FUN_001baa38_0x1baa38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001baa38_0x1baa38");
#endif

    switch (ctx->pc) {
        case 0x1baa78u: goto label_1baa78;
        case 0x1baaa0u: goto label_1baaa0;
        case 0x1baab0u: goto label_1baab0;
        case 0x1baabcu: goto label_1baabc;
        case 0x1baae8u: goto label_1baae8;
        case 0x1baaf0u: goto label_1baaf0;
        case 0x1bab10u: goto label_1bab10;
        case 0x1babb8u: goto label_1babb8;
        case 0x1babdcu: goto label_1babdc;
        case 0x1bac00u: goto label_1bac00;
        case 0x1bac20u: goto label_1bac20;
        case 0x1bac78u: goto label_1bac78;
        case 0x1bacc8u: goto label_1bacc8;
        case 0x1bacdcu: goto label_1bacdc;
        case 0x1bad24u: goto label_1bad24;
        case 0x1bad3cu: goto label_1bad3c;
        default: break;
    }

    ctx->pc = 0x1baa38u;

    // 0x1baa38: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1baa38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1baa3c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1baa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1baa40: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1baa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1baa44: 0x24a5dc40  addiu       $a1, $a1, -0x23C0
    ctx->pc = 0x1baa44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958144));
    // 0x1baa48: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1baa48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baa4c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1baa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1baa50: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1baa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1baa54: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1baa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1baa58: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1baa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1baa5c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1baa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1baa60: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1baa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1baa64: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1baa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1baa68: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1baa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1baa6c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1baa6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1baa70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BAA70u;
    SET_GPR_U32(ctx, 31, 0x1BAA78u);
    ctx->pc = 0x1BAA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA70u;
    // 0x1baa74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BAA70u, 0x1BAA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA78u;
label_1baa78:
    // 0x1baa78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1baa78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baa7c: 0x16200086  bnez        $s1, . + 4 + (0x86 << 2)
    ctx->pc = 0x1BAA7Cu;
    {
        const bool branch_taken_0x1baa7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA7Cu;
        // 0x1baa80: 0x2403001f  addiu       $v1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baa7c) {
            ctx->pc = 0x1BAC98u;
            goto label_1bac98;
        }
    }
    ctx->pc = 0x1BAA84u;
    // 0x1baa84: 0x96c20016  lhu         $v0, 0x16($s6)
    ctx->pc = 0x1baa84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 22)));
    // 0x1baa88: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x1baa88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x1baa8c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1baa8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baa90: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1baa90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1baa94: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1BAA94u;
    {
        const bool branch_taken_0x1baa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA94u;
        // 0x1baa98: 0x8ed30004  lw          $s3, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baa94) {
            ctx->pc = 0x1BAC98u;
            goto label_1bac98;
        }
    }
    ctx->pc = 0x1BAA9Cu;
    // 0x1baa9c: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x1baa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_1baaa0:
    // 0x1baaa0: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x1baaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1baaa4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1baaa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baaa8: 0xc194700  jal         func_651C00
    ctx->pc = 0x1BAAA8u;
    SET_GPR_U32(ctx, 31, 0x1BAAB0u);
    ctx->pc = 0x1BAAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAAA8u;
    // 0x1baaac: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1BAAA8u, 0x1BAAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAAB0u;
label_1baab0:
    // 0x1baab0: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x1baab0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1baab4: 0xc194700  jal         func_651C00
    ctx->pc = 0x1BAAB4u;
    SET_GPR_U32(ctx, 31, 0x1BAABCu);
    ctx->pc = 0x1BAAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAAB4u;
    // 0x1baab8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1BAAB4u, 0x1BAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAABCu;
label_1baabc:
    // 0x1baabc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1baabcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baac0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1baac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1baac4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1baac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1baac8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAAC8u;
    {
        const bool branch_taken_0x1baac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BAACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAC8u;
        // 0x1baacc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baac8) {
            ctx->pc = 0x1BAAE0u;
            goto label_1baae0;
        }
    }
    ctx->pc = 0x1BAAD0u;
    // 0x1baad0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x1baad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x1baad4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1baad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1baad8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1BAAD8u;
    {
        const bool branch_taken_0x1baad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAD8u;
        // 0x1baadc: 0x241004ec  addiu       $s0, $zero, 0x4EC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baad8) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BAAE0u;
label_1baae0:
    // 0x1baae0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1baae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baae4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1baae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1baae8:
    // 0x1baae8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1BAAE8u;
    SET_GPR_U32(ctx, 31, 0x1BAAF0u);
    ctx->pc = 0x1BAAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAAE8u;
    // 0x1baaec: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BAAE8u, 0x1BAAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAAF0u;
label_1baaf0:
    // 0x1baaf0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1baaf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baaf4: 0x8383d760  lb          $v1, -0x28A0($gp)
    ctx->pc = 0x1baaf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956896)));
    // 0x1baaf8: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1baaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1baafc: 0x1880000c  blez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BAAFCu;
    {
        const bool branch_taken_0x1baafc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x1BAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAFCu;
        // 0x1bab00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baafc) {
            ctx->pc = 0x1BAB30u;
            goto label_1bab30;
        }
    }
    ctx->pc = 0x1BAB04u;
    // 0x1bab04: 0x2786d760  addiu       $a2, $gp, -0x28A0
    ctx->pc = 0x1bab04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956896));
    // 0x1bab08: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1bab08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1bab0c: 0x0  nop
    ctx->pc = 0x1bab0cu;
    // NOP
label_1bab10:
    // 0x1bab10: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1bab10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bab14: 0x2ca30007  sltiu       $v1, $a1, 0x7
    ctx->pc = 0x1bab14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1bab18: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAB18u;
    {
        const bool branch_taken_0x1bab18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB18u;
        // 0x1bab1c: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab18) {
            ctx->pc = 0x1BAB30u;
            goto label_1bab30;
        }
    }
    ctx->pc = 0x1BAB20u;
    // 0x1bab20: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x1bab20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bab24: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1bab24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bab28: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BAB28u;
    {
        const bool branch_taken_0x1bab28 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x1BAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB28u;
        // 0x1bab2c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab28) {
            ctx->pc = 0x1BAB10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bab10;
        }
    }
    ctx->pc = 0x1BAB30u;
label_1bab30:
    // 0x1bab30: 0x2932021  addu        $a0, $s4, $s3
    ctx->pc = 0x1bab30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1bab34: 0x38a20004  xori        $v0, $a1, 0x4
    ctx->pc = 0x1bab34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)4);
    // 0x1bab38: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1bab38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1bab3c: 0x16120005  bne         $s0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAB3Cu;
    {
        const bool branch_taken_0x1bab3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x1BAB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB3Cu;
        // 0x1bab40: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab3c) {
            ctx->pc = 0x1BAB54u;
            goto label_1bab54;
        }
    }
    ctx->pc = 0x1BAB44u;
    // 0x1bab44: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1bab44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bab48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bab48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bab4c: 0x205100b  movn        $v0, $s0, $a1
    ctx->pc = 0x1bab4cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1bab50: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x1bab50u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_1bab54:
    // 0x1bab54: 0x5200ffe4  beql        $s0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BAB54u;
    {
        const bool branch_taken_0x1bab54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bab54) {
            ctx->pc = 0x1BAB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAB54u;
            // 0x1bab58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1baae8;
        }
    }
    ctx->pc = 0x1BAB5Cu;
    // 0x1bab5c: 0x1620004e  bnez        $s1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1BAB5Cu;
    {
        const bool branch_taken_0x1bab5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB5Cu;
        // 0x1bab60: 0x241007ff  addiu       $s0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab5c) {
            ctx->pc = 0x1BAC98u;
            goto label_1bac98;
        }
    }
    ctx->pc = 0x1BAB64u;
    // 0x1bab64: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bab64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bab68: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1bab68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bab6c: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x1bab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x1bab70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bab70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bab74: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1bab74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bab78: 0x10720015  beq         $v1, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BAB78u;
    {
        const bool branch_taken_0x1bab78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x1BAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB78u;
        // 0x1bab7c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab78) {
            ctx->pc = 0x1BABD0u;
            goto label_1babd0;
        }
    }
    ctx->pc = 0x1BAB80u;
    // 0x1bab80: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAB80u;
    {
        const bool branch_taken_0x1bab80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bab80) {
            ctx->pc = 0x1BAB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAB80u;
            // 0x1bab84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAB98u;
            goto label_1bab98;
        }
    }
    ctx->pc = 0x1BAB88u;
    // 0x1bab88: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BAB88u;
    {
        const bool branch_taken_0x1bab88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB88u;
        // 0x1bab8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab88) {
            ctx->pc = 0x1BABB0u;
            goto label_1babb0;
        }
    }
    ctx->pc = 0x1BAB90u;
    // 0x1bab90: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1BAB90u;
    {
        const bool branch_taken_0x1bab90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bab90) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BAB98u;
label_1bab98:
    // 0x1bab98: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BAB98u;
    {
        const bool branch_taken_0x1bab98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BAB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB98u;
        // 0x1bab9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bab98) {
            ctx->pc = 0x1BABF4u;
            goto label_1babf4;
        }
    }
    ctx->pc = 0x1BABA0u;
    // 0x1baba0: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BABA0u;
    {
        const bool branch_taken_0x1baba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BABA0u;
        // 0x1baba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baba0) {
            ctx->pc = 0x1BAC18u;
            goto label_1bac18;
        }
    }
    ctx->pc = 0x1BABA8u;
    // 0x1baba8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1BABA8u;
    {
        const bool branch_taken_0x1baba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baba8) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BABB0u;
label_1babb0:
    // 0x1babb0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1BABB0u;
    SET_GPR_U32(ctx, 31, 0x1BABB8u);
    ctx->pc = 0x1BABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABB0u;
    // 0x1babb4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BABB0u, 0x1BABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABB8u;
label_1babb8:
    // 0x1babb8: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BABB8u;
    {
        const bool branch_taken_0x1babb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1babb8) {
            ctx->pc = 0x1BABBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BABB8u;
            // 0x1babbc: 0x24100528  addiu       $s0, $zero, 0x528 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1320));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BABC0u;
    // 0x1babc0: 0x5052001b  beql        $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BABC0u;
    {
        const bool branch_taken_0x1babc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1babc0) {
            ctx->pc = 0x1BABC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BABC0u;
            // 0x1babc4: 0x24100564  addiu       $s0, $zero, 0x564 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1380));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BABC8u;
    // 0x1babc8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1BABC8u;
    {
        const bool branch_taken_0x1babc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1babc8) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BABD0u;
label_1babd0:
    // 0x1babd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1babd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1babd4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1BABD4u;
    SET_GPR_U32(ctx, 31, 0x1BABDCu);
    ctx->pc = 0x1BABD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABD4u;
    // 0x1babd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BABD4u, 0x1BABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABDCu;
label_1babdc:
    // 0x1babdc: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BABDCu;
    {
        const bool branch_taken_0x1babdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1babdc) {
            ctx->pc = 0x1BABE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BABDCu;
            // 0x1babe0: 0x241004ec  addiu       $s0, $zero, 0x4EC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1260));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BABE4u;
    // 0x1babe4: 0x14520012  bne         $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BABE4u;
    {
        const bool branch_taken_0x1babe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1babe4) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BABECu;
    // 0x1babec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1BABECu;
    {
        const bool branch_taken_0x1babec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BABECu;
        // 0x1babf0: 0x24100528  addiu       $s0, $zero, 0x528 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1babec) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BABF4u;
label_1babf4:
    // 0x1babf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1babf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1babf8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1BABF8u;
    SET_GPR_U32(ctx, 31, 0x1BAC00u);
    ctx->pc = 0x1BABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABF8u;
    // 0x1babfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BABF8u, 0x1BAC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC00u;
label_1bac00:
    // 0x1bac00: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1BAC00u;
    {
        const bool branch_taken_0x1bac00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bac00) {
            ctx->pc = 0x1BAC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAC00u;
            // 0x1bac04: 0x241004b0  addiu       $s0, $zero, 0x4B0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BAC08u;
    // 0x1bac08: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BAC08u;
    {
        const bool branch_taken_0x1bac08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1bac08) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BAC10u;
    // 0x1bac10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BAC10u;
    {
        const bool branch_taken_0x1bac10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC10u;
        // 0x1bac14: 0x241004ec  addiu       $s0, $zero, 0x4EC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac10) {
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BAC18u;
label_1bac18:
    // 0x1bac18: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1BAC18u;
    SET_GPR_U32(ctx, 31, 0x1BAC20u);
    ctx->pc = 0x1BAC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC18u;
    // 0x1bac1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BAC18u, 0x1BAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC20u;
label_1bac20:
    // 0x1bac20: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAC20u;
    {
        const bool branch_taken_0x1bac20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bac20) {
            ctx->pc = 0x1BAC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAC20u;
            // 0x1bac24: 0x24100474  addiu       $s0, $zero, 0x474 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1140));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BAC28u;
    // 0x1bac28: 0x50520001  beql        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BAC28u;
    {
        const bool branch_taken_0x1bac28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1bac28) {
            ctx->pc = 0x1BAC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAC28u;
            // 0x1bac2c: 0x241004b0  addiu       $s0, $zero, 0x4B0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAC30u;
            goto label_1bac30;
        }
    }
    ctx->pc = 0x1BAC30u;
label_1bac30:
    // 0x1bac30: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BAC30u;
    {
        const bool branch_taken_0x1bac30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC30u;
        // 0x1bac34: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac30) {
            ctx->pc = 0x1BAC98u;
            goto label_1bac98;
        }
    }
    ctx->pc = 0x1BAC38u;
    // 0x1bac38: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1bac38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1bac3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bac3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bac40: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x1bac40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1bac44: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1bac44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1bac48: 0x2445eab8  addiu       $a1, $v0, -0x1548
    ctx->pc = 0x1bac48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961848));
    // 0x1bac4c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1bac4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bac50: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x1bac50u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bac54: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1bac54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1bac58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bac58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bac5c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1bac5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1bac60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bac60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bac64: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1bac64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1bac68: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x1bac68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1bac6c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1bac6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bac70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BAC70u;
    SET_GPR_U32(ctx, 31, 0x1BAC78u);
    ctx->pc = 0x1BAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC70u;
    // 0x1bac74: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BAC70u, 0x1BAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC78u;
label_1bac78:
    // 0x1bac78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bac78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bac7c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BAC7Cu;
    {
        const bool branch_taken_0x1bac7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC7Cu;
        // 0x1bac80: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac7c) {
            ctx->pc = 0x1BAC98u;
            goto label_1bac98;
        }
    }
    ctx->pc = 0x1BAC84u;
    // 0x1bac84: 0x96c20016  lhu         $v0, 0x16($s6)
    ctx->pc = 0x1bac84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 22)));
    // 0x1bac88: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x1bac88u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bac8c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x1bac8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bac90: 0x1440ff83  bnez        $v0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x1BAC90u;
    {
        const bool branch_taken_0x1bac90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAC90u;
        // 0x1bac94: 0x151100  sll         $v0, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bac90) {
            ctx->pc = 0x1BAAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1baaa0;
        }
    }
    ctx->pc = 0x1BAC98u;
label_1bac98:
    // 0x1bac98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bac98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bac9c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1bac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1baca0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1baca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1baca4: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1baca4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1baca8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1baca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1bacac: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1BACACu;
    {
        const bool branch_taken_0x1bacac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACACu;
        // 0x1bacb0: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacac) {
            ctx->pc = 0x1BACE0u;
            goto label_1bace0;
        }
    }
    ctx->pc = 0x1BACB4u;
    // 0x1bacb4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bacb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bacb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bacb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bacbc: 0x24a5eb78  addiu       $a1, $a1, -0x1488
    ctx->pc = 0x1bacbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962040));
    // 0x1bacc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BACC0u;
    SET_GPR_U32(ctx, 31, 0x1BACC8u);
    ctx->pc = 0x1BACC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACC0u;
    // 0x1bacc4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BACC0u, 0x1BACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACC8u;
label_1bacc8:
    // 0x1bacc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bacc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baccc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BACCCu;
    {
        const bool branch_taken_0x1baccc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baccc) {
            ctx->pc = 0x1BACE0u;
            goto label_1bace0;
        }
    }
    ctx->pc = 0x1BACD4u;
    // 0x1bacd4: 0xc07420c  jal         func_1D0830
    ctx->pc = 0x1BACD4u;
    SET_GPR_U32(ctx, 31, 0x1BACDCu);
    ctx->pc = 0x1BACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACD4u;
    // 0x1bacd8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0830u, 0x1BACD4u, 0x1BACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACDCu;
label_1bacdc:
    // 0x1bacdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bacdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bace0:
    // 0x1bace0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BACE0u;
    {
        const bool branch_taken_0x1bace0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACE0u;
        // 0x1bace4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bace0) {
            ctx->pc = 0x1BAD04u;
            goto label_1bad04;
        }
    }
    ctx->pc = 0x1BACE8u;
    // 0x1bace8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bace8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bacec: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BACECu;
    {
        const bool branch_taken_0x1bacec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACECu;
        // 0x1bacf0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacec) {
            ctx->pc = 0x1BAD04u;
            goto label_1bad04;
        }
    }
    ctx->pc = 0x1BACF4u;
    // 0x1bacf4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BACF4u;
    {
        const bool branch_taken_0x1bacf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACF4u;
        // 0x1bacf8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacf4) {
            ctx->pc = 0x1BAD04u;
            goto label_1bad04;
        }
    }
    ctx->pc = 0x1BACFCu;
    // 0x1bacfc: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BACFCu;
    {
        const bool branch_taken_0x1bacfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACFCu;
        // 0x1bad00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacfc) {
            ctx->pc = 0x1BAD0Cu;
            goto label_1bad0c;
        }
    }
    ctx->pc = 0x1BAD04u;
label_1bad04:
    // 0x1bad04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bad04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bad08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bad08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bad0c:
    // 0x1bad0c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BAD0Cu;
    {
        const bool branch_taken_0x1bad0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BAD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD0Cu;
        // 0x1bad10: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad0c) {
            ctx->pc = 0x1BAD2Cu;
            goto label_1bad2c;
        }
    }
    ctx->pc = 0x1BAD14u;
    // 0x1bad14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BAD14u;
    {
        const bool branch_taken_0x1bad14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD14u;
        // 0x1bad18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad14) {
            ctx->pc = 0x1BAD3Cu;
            goto label_1bad3c;
        }
    }
    ctx->pc = 0x1BAD1Cu;
    // 0x1bad1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BAD1Cu;
    SET_GPR_U32(ctx, 31, 0x1BAD24u);
    ctx->pc = 0x1BAD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD1Cu;
    // 0x1bad20: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BAD1Cu, 0x1BAD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD24u;
label_1bad24:
    // 0x1bad24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAD24u;
    {
        const bool branch_taken_0x1bad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD24u;
        // 0x1bad28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad24) {
            ctx->pc = 0x1BAD3Cu;
            goto label_1bad3c;
        }
    }
    ctx->pc = 0x1BAD2Cu;
label_1bad2c:
    // 0x1bad2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAD2Cu;
    {
        const bool branch_taken_0x1bad2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD2Cu;
        // 0x1bad30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad2c) {
            ctx->pc = 0x1BAD40u;
            goto label_1bad40;
        }
    }
    ctx->pc = 0x1BAD34u;
    // 0x1bad34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BAD34u;
    SET_GPR_U32(ctx, 31, 0x1BAD3Cu);
    ctx->pc = 0x1BAD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD34u;
    // 0x1bad38: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BAD34u, 0x1BAD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD3Cu;
label_1bad3c:
    // 0x1bad3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bad3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bad40:
    // 0x1bad40: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1bad40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bad44: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1bad44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1bad48: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1bad48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1bad4c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1bad4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1bad50: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1bad50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1bad54: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1bad54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bad58: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1bad58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bad5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1bad5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bad60: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1bad60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bad64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1bad64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bad68: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD68u;
        // 0x1bad6c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAD70u;
}
