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

// Function: sub_007D3E00
// Address: 0x7d3e00 - 0x7d3fd0
void sub_007D3E00_0x7d3e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3E00_0x7d3e00");
#endif

    switch (ctx->pc) {
        case 0x7d3f00u: goto label_7d3f00;
        case 0x7d3f3cu: goto label_7d3f3c;
        default: break;
    }

    ctx->pc = 0x7d3e00u;

    // 0x7d3e00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7d3e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7d3e04: 0x3c023152  lui         $v0, 0x3152
    ctx->pc = 0x7d3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12626 << 16));
    // 0x7d3e08: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7d3e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7d3e0c: 0x34424944  ori         $v0, $v0, 0x4944
    ctx->pc = 0x7d3e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18756);
    // 0x7d3e10: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7d3e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7d3e14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d3e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3e18: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7d3e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7d3e1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7d3e1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3e20: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7d3e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7d3e24: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7d3e24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3e28: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7d3e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7d3e2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d3e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3e30: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7d3e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7d3e34: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7d3e34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3e38: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7d3e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7d3e3c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7d3e3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3e40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7d3e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7d3e44: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7d3e44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3e48: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7d3e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7d3e4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d3e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d3e50: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x7d3e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7d3e54: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x7D3E54u;
    {
        const bool branch_taken_0x7d3e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3E54u;
        // 0x7d3e58: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3e54) {
            ctx->pc = 0x7D3F68u;
            goto label_7d3f68;
        }
    }
    ctx->pc = 0x7D3E5Cu;
    // 0x7d3e5c: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x7d3e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x7d3e60: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D3E60u;
    {
        const bool branch_taken_0x7d3e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3e60) {
            ctx->pc = 0x7D3E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3E60u;
            // 0x7d3e64: 0x924200b0  lbu         $v0, 0xB0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3E84u;
            goto label_7d3e84;
        }
    }
    ctx->pc = 0x7D3E68u;
    // 0x7d3e68: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D3E68u;
    {
        const bool branch_taken_0x7d3e68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3E68u;
        // 0x7d3e6c: 0x1320c0  sll         $a0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3e68) {
            ctx->pc = 0x7D3E78u;
            goto label_7d3e78;
        }
    }
    ctx->pc = 0x7D3E70u;
    // 0x7d3e70: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x7d3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7d3e74: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7d3e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d3e78:
    // 0x7d3e78: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x7d3e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7d3e7c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x7D3E7Cu;
    {
        const bool branch_taken_0x7d3e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3E7Cu;
        // 0x7d3e80: 0x8c550004  lw          $s5, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3e7c) {
            ctx->pc = 0x7D3F68u;
            goto label_7d3f68;
        }
    }
    ctx->pc = 0x7D3E84u;
label_7d3e84:
    // 0x7d3e84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D3E84u;
    {
        const bool branch_taken_0x7d3e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3E84u;
        // 0x7d3e88: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3e84) {
            ctx->pc = 0x7D3E9Cu;
            goto label_7d3e9c;
        }
    }
    ctx->pc = 0x7D3E8Cu;
    // 0x7d3e8c: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x7d3e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x7d3e90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d3e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d3e94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D3E94u;
    {
        const bool branch_taken_0x7d3e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3E94u;
        // 0x7d3e98: 0x94550000  lhu         $s5, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3e94) {
            ctx->pc = 0x7D3EACu;
            goto label_7d3eac;
        }
    }
    ctx->pc = 0x7D3E9Cu;
label_7d3e9c:
    // 0x7d3e9c: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x7d3e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x7d3ea0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7d3ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7d3ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d3ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d3ea8: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x7d3ea8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d3eac:
    // 0x7d3eac: 0x5280002f  beql        $s4, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x7D3EACu;
    {
        const bool branch_taken_0x7d3eac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3eac) {
            ctx->pc = 0x7D3EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3EACu;
            // 0x7d3eb0: 0x8e43005c  lw          $v1, 0x5C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3F6Cu;
            goto label_7d3f6c;
        }
    }
    ctx->pc = 0x7D3EB4u;
    // 0x7d3eb4: 0x924200b1  lbu         $v0, 0xB1($s2)
    ctx->pc = 0x7d3eb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 177)));
    // 0x7d3eb8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7D3EB8u;
    {
        const bool branch_taken_0x7d3eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3EB8u;
        // 0x7d3ebc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3eb8) {
            ctx->pc = 0x7D3F58u;
            goto label_7d3f58;
        }
    }
    ctx->pc = 0x7D3EC0u;
    // 0x7d3ec0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7d3ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7d3ec4: 0x262001b  divu        $zero, $s3, $v0
    ctx->pc = 0x7d3ec4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x7d3ec8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D3EC8u;
    {
        const bool branch_taken_0x7d3ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3ec8) {
            ctx->pc = 0x7D3ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3EC8u;
            // 0x7d3ecc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3ED0u;
            goto label_7d3ed0;
        }
    }
    ctx->pc = 0x7D3ED0u;
label_7d3ed0:
    // 0x7d3ed0: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x7d3ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7d3ed4: 0x1812  mflo        $v1
    ctx->pc = 0x7d3ed4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7d3ed8: 0x3010  mfhi        $a2
    ctx->pc = 0x7d3ed8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x7d3edc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7d3edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7d3ee0: 0x2668023  subu        $s0, $s3, $a2
    ctx->pc = 0x7d3ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x7d3ee4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7d3ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7d3ee8: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x7d3ee8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d3eec: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7D3EECu;
    {
        const bool branch_taken_0x7d3eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3EECu;
        // 0x7d3ef0: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3eec) {
            ctx->pc = 0x7D3F50u;
            goto label_7d3f50;
        }
    }
    ctx->pc = 0x7D3EF4u;
    // 0x7d3ef4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7d3ef4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d3ef8: 0x924200b0  lbu         $v0, 0xB0($s2)
    ctx->pc = 0x7d3ef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x7d3efc: 0x0  nop
    ctx->pc = 0x7d3efcu;
    // NOP
label_7d3f00:
    // 0x7d3f00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D3F00u;
    {
        const bool branch_taken_0x7d3f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3F00u;
        // 0x7d3f04: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3f00) {
            ctx->pc = 0x7D3F18u;
            goto label_7d3f18;
        }
    }
    ctx->pc = 0x7D3F08u;
    // 0x7d3f08: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x7d3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x7d3f0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d3f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d3f10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D3F10u;
    {
        const bool branch_taken_0x7d3f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3F10u;
        // 0x7d3f14: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3f10) {
            ctx->pc = 0x7D3F28u;
            goto label_7d3f28;
        }
    }
    ctx->pc = 0x7D3F18u;
label_7d3f18:
    // 0x7d3f18: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x7d3f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x7d3f1c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7d3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7d3f20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d3f24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7d3f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d3f28:
    // 0x7d3f28: 0x2c2100a  movz        $v0, $s6, $v0
    ctx->pc = 0x7d3f28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 22));
    // 0x7d3f2c: 0x96450016  lhu         $a1, 0x16($s2)
    ctx->pc = 0x7d3f2cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x7d3f30: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7d3f30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7d3f34: 0xc1f506e  jal         func_7D41B8
    ctx->pc = 0x7D3F34u;
    SET_GPR_U32(ctx, 31, 0x7D3F3Cu);
    ctx->pc = 0x7D3F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3F34u;
    // 0x7d3f38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D41B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D41B8u, 0x7D3F34u, 0x7D3F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3F3Cu;
label_7d3f3c:
    // 0x7d3f3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7d3f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d3f40: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7d3f40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7d3f44: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x7d3f44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7d3f48: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7D3F48u;
    {
        const bool branch_taken_0x7d3f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3f48) {
            ctx->pc = 0x7D3F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3F48u;
            // 0x7d3f4c: 0x924200b0  lbu         $v0, 0xB0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d3f00;
        }
    }
    ctx->pc = 0x7D3F50u;
label_7d3f50:
    // 0x7d3f50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D3F50u;
    {
        const bool branch_taken_0x7d3f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3F50u;
        // 0x7d3f54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3f50) {
            ctx->pc = 0x7D3F68u;
            goto label_7d3f68;
        }
    }
    ctx->pc = 0x7D3F58u;
label_7d3f58:
    // 0x7d3f58: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x7d3f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7d3f5c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7d3f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7d3f60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d3f64: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7d3f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d3f68:
    // 0x7d3f68: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x7d3f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
label_7d3f6c:
    // 0x7d3f6c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D3F6Cu;
    {
        const bool branch_taken_0x7d3f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3F6Cu;
        // 0x7d3f70: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3f6c) {
            ctx->pc = 0x7D3F80u;
            goto label_7d3f80;
        }
    }
    ctx->pc = 0x7D3F74u;
    // 0x7d3f74: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x7d3f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x7d3f78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d3f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d3f7c: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x7d3f7cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d3f80:
    // 0x7d3f80: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D3F80u;
    {
        const bool branch_taken_0x7d3f80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3f80) {
            ctx->pc = 0x7D3F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3F80u;
            // 0x7d3f84: 0xae850000  sw          $a1, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3F88u;
            goto label_7d3f88;
        }
    }
    ctx->pc = 0x7D3F88u;
label_7d3f88:
    // 0x7d3f88: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x7D3F88u;
    {
        const bool branch_taken_0x7d3f88 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3F88u;
        // 0x7d3f8c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3f88) {
            ctx->pc = 0x7D3F94u;
            goto label_7d3f94;
        }
    }
    ctx->pc = 0x7D3F90u;
    // 0x7d3f90: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x7d3f90u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_7d3f94:
    // 0x7d3f94: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D3F94u;
    {
        const bool branch_taken_0x7d3f94 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3f94) {
            ctx->pc = 0x7D3F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3F94u;
            // 0x7d3f98: 0xafd50000  sw          $s5, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3F9Cu;
            goto label_7d3f9c;
        }
    }
    ctx->pc = 0x7D3F9Cu;
label_7d3f9c:
    // 0x7d3f9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7d3f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7d3fa0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7d3fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7d3fa4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7d3fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d3fa8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7d3fa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d3fac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7d3facu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d3fb0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7d3fb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d3fb4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7d3fb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d3fb8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7d3fb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d3fbc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7d3fbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d3fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d3fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d3fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3FC4u;
        // 0x7d3fc8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3FCCu;
    // 0x7d3fcc: 0x0  nop
    ctx->pc = 0x7d3fccu;
    // NOP
}
