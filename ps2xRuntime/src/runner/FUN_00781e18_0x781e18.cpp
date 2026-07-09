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

// Function: FUN_00781e18
// Address: 0x781e18 - 0x782060
void FUN_00781e18_0x781e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00781e18_0x781e18");
#endif

    switch (ctx->pc) {
        case 0x781e58u: goto label_781e58;
        case 0x781eb0u: goto label_781eb0;
        case 0x781ed0u: goto label_781ed0;
        case 0x782008u: goto label_782008;
        default: break;
    }

    ctx->pc = 0x781e18u;

    // 0x781e18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x781e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x781e1c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x781e1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781e20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x781e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x781e24: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x781e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x781e28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x781e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781e2c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x781e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x781e30: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x781e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x781e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781e38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x781e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x781e3c: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x781e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x781e40: 0x8e0200d8  lw          $v0, 0xD8($s0)
    ctx->pc = 0x781e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x781e44: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x781E44u;
    {
        const bool branch_taken_0x781e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x781E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781E44u;
        // 0x781e48: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781e44) {
            ctx->pc = 0x782038u;
            goto label_782038;
        }
    }
    ctx->pc = 0x781E4Cu;
    // 0x781e4c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x781e4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x781e50: 0x8e0200d8  lw          $v0, 0xD8($s0)
    ctx->pc = 0x781e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x781e54: 0x8e0400c0  lw          $a0, 0xC0($s0)
    ctx->pc = 0x781e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_781e58:
    // 0x781e58: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x781e58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x781e5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x781e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781e60: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x781e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x781e64: 0x224202a  slt         $a0, $s1, $a0
    ctx->pc = 0x781e64u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x781e68: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x781e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x781e6c: 0x1080004f  beqz        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x781E6Cu;
    {
        const bool branch_taken_0x781e6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x781E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781E6Cu;
        // 0x781e70: 0x2039821  addu        $s3, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781e6c) {
            ctx->pc = 0x781FACu;
            goto label_781fac;
        }
    }
    ctx->pc = 0x781E74u;
    // 0x781e74: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x781e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x781e78: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x781E78u;
    {
        const bool branch_taken_0x781e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x781e78) {
            ctx->pc = 0x781E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x781E78u;
            // 0x781e7c: 0x24a3000c  addiu       $v1, $a1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x781FB0u;
            goto label_781fb0;
        }
    }
    ctx->pc = 0x781E80u;
    // 0x781e80: 0x8e0200e0  lw          $v0, 0xE0($s0)
    ctx->pc = 0x781e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x781e84: 0x52220019  beql        $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x781E84u;
    {
        const bool branch_taken_0x781e84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x781e84) {
            ctx->pc = 0x781E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x781E84u;
            // 0x781e88: 0x8e0300d8  lw          $v1, 0xD8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x781EECu;
            goto label_781eec;
        }
    }
    ctx->pc = 0x781E8Cu;
    // 0x781e8c: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x781E8Cu;
    {
        const bool branch_taken_0x781e8c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x781E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781E8Cu;
        // 0x781e90: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781e8c) {
            ctx->pc = 0x781EC4u;
            goto label_781ec4;
        }
    }
    ctx->pc = 0x781E94u;
    // 0x781e94: 0x8e0200dc  lw          $v0, 0xDC($s0)
    ctx->pc = 0x781e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x781e98: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x781e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x781e9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x781e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x781ea0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x781EA0u;
    {
        const bool branch_taken_0x781ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x781EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781EA0u;
        // 0x781ea4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781ea0) {
            ctx->pc = 0x781EC4u;
            goto label_781ec4;
        }
    }
    ctx->pc = 0x781EA8u;
    // 0x781ea8: 0xc1e0754  jal         func_781D50
    ctx->pc = 0x781EA8u;
    SET_GPR_U32(ctx, 31, 0x781EB0u);
    ctx->pc = 0x781EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781EA8u;
    // 0x781eac: 0x26060080  addiu       $a2, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781D50u, 0x781EA8u, 0x781EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781EB0u;
label_781eb0:
    // 0x781eb0: 0x8e0300dc  lw          $v1, 0xDC($s0)
    ctx->pc = 0x781eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x781eb4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x781eb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781eb8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x781eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x781ebc: 0xae0300dc  sw          $v1, 0xDC($s0)
    ctx->pc = 0x781ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 3));
    // 0x781ec0: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x781ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_781ec4:
    // 0x781ec4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x781ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781ec8: 0xc1e0754  jal         func_781D50
    ctx->pc = 0x781EC8u;
    SET_GPR_U32(ctx, 31, 0x781ED0u);
    ctx->pc = 0x781ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781EC8u;
    // 0x781ecc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781D50u, 0x781EC8u, 0x781ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781ED0u;
label_781ed0:
    // 0x781ed0: 0x8e0300dc  lw          $v1, 0xDC($s0)
    ctx->pc = 0x781ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x781ed4: 0x2342004  sllv        $a0, $s4, $s1
    ctx->pc = 0x781ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 17) & 0x1F));
    // 0x781ed8: 0xae1100e0  sw          $s1, 0xE0($s0)
    ctx->pc = 0x781ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 17));
    // 0x781edc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x781edcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781ee0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x781ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x781ee4: 0xae0300dc  sw          $v1, 0xDC($s0)
    ctx->pc = 0x781ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 3));
    // 0x781ee8: 0x8e0300d8  lw          $v1, 0xD8($s0)
    ctx->pc = 0x781ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
label_781eec:
    // 0x781eec: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x781eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781ef0: 0x8e4201f4  lw          $v0, 0x1F4($s2)
    ctx->pc = 0x781ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 500)));
    // 0x781ef4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x781EF4u;
    {
        const bool branch_taken_0x781ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x781EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781EF4u;
        // 0x781ef8: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781ef4) {
            ctx->pc = 0x781F20u;
            goto label_781f20;
        }
    }
    ctx->pc = 0x781EFCu;
    // 0x781efc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x781efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x781f00: 0x25260010  addiu       $a2, $t1, 0x10
    ctx->pc = 0x781f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x781f04: 0xfd220000  sd          $v0, 0x0($t1)
    ctx->pc = 0x781f04u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 2));
    // 0x781f08: 0x8e4301f0  lw          $v1, 0x1F0($s2)
    ctx->pc = 0x781f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 496)));
    // 0x781f0c: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x781f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x781f10: 0x8e4201f4  lw          $v0, 0x1F4($s2)
    ctx->pc = 0x781f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 500)));
    // 0x781f14: 0xad22000c  sw          $v0, 0xC($t1)
    ctx->pc = 0x781f14u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
    // 0x781f18: 0xae4001f0  sw          $zero, 0x1F0($s2)
    ctx->pc = 0x781f18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 496), GPR_U32(ctx, 0));
    // 0x781f1c: 0xae4001f4  sw          $zero, 0x1F4($s2)
    ctx->pc = 0x781f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 0));
label_781f20:
    // 0x781f20: 0x3c033000  lui         $v1, 0x3000
    ctx->pc = 0x781f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12288 << 16));
    // 0x781f24: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x781f24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x781f28: 0x3c056c05  lui         $a1, 0x6C05
    ctx->pc = 0x781f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27653 << 16));
    // 0x781f2c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x781f2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781f30: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x781f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x781f34: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x781f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x781f38: 0x34a5bff7  ori         $a1, $a1, 0xBFF7
    ctx->pc = 0x781f38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49143);
    // 0x781f3c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x781f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x781f40: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x781f40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x781f44: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x781f44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x781f48: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x781f48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x781f4c: 0x8e0800cc  lw          $t0, 0xCC($s0)
    ctx->pc = 0x781f4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    // 0x781f50: 0x11000014  beqz        $t0, . + 4 + (0x14 << 2)
    ctx->pc = 0x781F50u;
    {
        const bool branch_taken_0x781f50 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x781F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781F50u;
        // 0x781f54: 0x24490010  addiu       $t1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781f50) {
            ctx->pc = 0x781FA4u;
            goto label_781fa4;
        }
    }
    ctx->pc = 0x781F58u;
    // 0x781f58: 0x8e0400d8  lw          $a0, 0xD8($s0)
    ctx->pc = 0x781f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x781f5c: 0x3c070400  lui         $a3, 0x400
    ctx->pc = 0x781f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1024 << 16));
    // 0x781f60: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x781f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x781f64: 0x3c061400  lui         $a2, 0x1400
    ctx->pc = 0x781f64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5120 << 16));
    // 0x781f68: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x781f68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x781f6c: 0x8e0500e8  lw          $a1, 0xE8($s0)
    ctx->pc = 0x781f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x781f70: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x781f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x781f74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x781f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x781f78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x781f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x781f7c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x781f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x781f80: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x781f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x781f84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x781f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x781f88: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x781f88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x781f8c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x781f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x781f90: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x781f90u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x781f94: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x781f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x781f98: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x781f98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x781f9c: 0xae4201f0  sw          $v0, 0x1F0($s2)
    ctx->pc = 0x781f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 496), GPR_U32(ctx, 2));
    // 0x781fa0: 0xae4401f4  sw          $a0, 0x1F4($s2)
    ctx->pc = 0x781fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 4));
label_781fa4:
    // 0x781fa4: 0x8e0700d0  lw          $a3, 0xD0($s0)
    ctx->pc = 0x781fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x781fa8: 0x8e0500d8  lw          $a1, 0xD8($s0)
    ctx->pc = 0x781fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
label_781fac:
    // 0x781fac: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x781facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_781fb0:
    // 0x781fb0: 0xae0300d8  sw          $v1, 0xD8($s0)
    ctx->pc = 0x781fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 3));
    // 0x781fb4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x781fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x781fb8: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x781FB8u;
    {
        const bool branch_taken_0x781fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x781fb8) {
            ctx->pc = 0x781FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x781FB8u;
            // 0x781fbc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78202Cu;
            goto label_78202c;
        }
    }
    ctx->pc = 0x781FC0u;
    // 0x781fc0: 0x8e0600e8  lw          $a2, 0xE8($s0)
    ctx->pc = 0x781fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x781fc4: 0x8e0300e4  lw          $v1, 0xE4($s0)
    ctx->pc = 0x781fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x781fc8: 0xd42804  sllv        $a1, $s4, $a2
    ctx->pc = 0x781fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 6) & 0x1F));
    // 0x781fcc: 0x51027  nor         $v0, $zero, $a1
    ctx->pc = 0x781fccu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x781fd0: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x781fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x781fd4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x781FD4u;
    {
        const bool branch_taken_0x781fd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x781FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781FD4u;
        // 0x781fd8: 0xae0400e4  sw          $a0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781fd4) {
            ctx->pc = 0x781FE4u;
            goto label_781fe4;
        }
    }
    ctx->pc = 0x781FDCu;
    // 0x781fdc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x781FDCu;
    {
        const bool branch_taken_0x781fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x781FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781FDCu;
        // 0x781fe0: 0xae0000d8  sw          $zero, 0xD8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781fdc) {
            ctx->pc = 0x782028u;
            goto label_782028;
        }
    }
    ctx->pc = 0x781FE4u;
label_781fe4:
    // 0x781fe4: 0x8e0200d4  lw          $v0, 0xD4($s0)
    ctx->pc = 0x781fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x781fe8: 0x851824  and         $v1, $a0, $a1
    ctx->pc = 0x781fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x781fec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x781fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x781ff0: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x781FF0u;
    {
        const bool branch_taken_0x781ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x781FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781FF0u;
        // 0x781ff4: 0xae0200d8  sw          $v0, 0xD8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781ff0) {
            ctx->pc = 0x782028u;
            goto label_782028;
        }
    }
    ctx->pc = 0x781FF8u;
    // 0x781ff8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x781ff8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781ffc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x781ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x782000: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x782000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782004: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x782004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_782008:
    // 0x782008: 0x851004  sllv        $v0, $a1, $a0
    ctx->pc = 0x782008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x78200c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x78200cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x782010: 0x0  nop
    ctx->pc = 0x782010u;
    // NOP
    // 0x782014: 0x0  nop
    ctx->pc = 0x782014u;
    // NOP
    // 0x782018: 0x0  nop
    ctx->pc = 0x782018u;
    // NOP
    // 0x78201c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78201Cu;
    {
        const bool branch_taken_0x78201c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78201c) {
            ctx->pc = 0x782020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78201Cu;
            // 0x782020: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_782008;
        }
    }
    ctx->pc = 0x782024u;
    // 0x782024: 0xae0400e8  sw          $a0, 0xE8($s0)
    ctx->pc = 0x782024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 4));
label_782028:
    // 0x782028: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x782028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_78202c:
    // 0x78202c: 0x8e0200d8  lw          $v0, 0xD8($s0)
    ctx->pc = 0x78202cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x782030: 0x5440ff89  bnel        $v0, $zero, . + 4 + (-0x77 << 2)
    ctx->pc = 0x782030u;
    {
        const bool branch_taken_0x782030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782030) {
            ctx->pc = 0x782034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782030u;
            // 0x782034: 0x8e0400c0  lw          $a0, 0xC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x781E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781e58;
        }
    }
    ctx->pc = 0x782038u;
label_782038:
    // 0x782038: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x782038u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x78203c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x78203cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782040: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x782040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x782044: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x782044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x782048: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x782048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78204c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x78204cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x782050: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x782050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x782054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x782054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x782058: 0x3e00008  jr          $ra
    ctx->pc = 0x782058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782058u;
        // 0x78205c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782060u;
}
