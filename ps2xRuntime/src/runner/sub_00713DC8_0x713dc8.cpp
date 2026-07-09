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

// Function: sub_00713DC8
// Address: 0x713dc8 - 0x713f60
void sub_00713DC8_0x713dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00713DC8_0x713dc8");
#endif

    switch (ctx->pc) {
        case 0x713e7cu: goto label_713e7c;
        case 0x713e80u: goto label_713e80;
        case 0x713ec4u: goto label_713ec4;
        default: break;
    }

    ctx->pc = 0x713dc8u;

    // 0x713dc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x713dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x713dcc: 0x8f82cbe4  lw          $v0, -0x341C($gp)
    ctx->pc = 0x713dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
    // 0x713dd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x713dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x713dd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x713dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x713dd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x713dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x713ddc: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x713ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x713de0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x713de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x713de4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x713de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713de8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x713de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x713dec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x713decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x713df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x713df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x713df4: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x713df4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x713df8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x713df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713dfc: 0x8e4a0000  lw          $t2, 0x0($s2)
    ctx->pc = 0x713dfcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x713e00: 0x15400003  bnez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x713E00u;
    {
        const bool branch_taken_0x713e00 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x713E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713E00u;
        // 0x713e04: 0x83300a  movz        $a2, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713e00) {
            ctx->pc = 0x713E10u;
            goto label_713e10;
        }
    }
    ctx->pc = 0x713E08u;
    // 0x713e08: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x713E08u;
    {
        const bool branch_taken_0x713e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713E08u;
        // 0x713e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713e08) {
            ctx->pc = 0x713F40u;
            goto label_713f40;
        }
    }
    ctx->pc = 0x713E10u;
label_713e10:
    // 0x713e10: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x713e10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x713e14: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x713e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x713e18: 0x126182a  slt         $v1, $t1, $a2
    ctx->pc = 0x713e18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x713e1c: 0x24c20004  addiu       $v0, $a2, 0x4
    ctx->pc = 0x713e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x713e20: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x713e20u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x713e24: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x713e24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x713e28: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x713e28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x713e2c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x713e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x713e30: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x713e30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x713e34: 0x24a587b8  addiu       $a1, $a1, -0x7848
    ctx->pc = 0x713e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936504));
    // 0x713e38: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x713e38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713e3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x713e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713e40: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x713e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x713e44: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x713e44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713e48: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x713e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x713e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x713e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713e50: 0x6b3821  addu        $a3, $v1, $t3
    ctx->pc = 0x713e50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x713e54: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x713e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x713e58: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x713E58u;
    {
        const bool branch_taken_0x713e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x713E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713E58u;
        // 0x713e5c: 0x82800b  movn        $s0, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713e58) {
            ctx->pc = 0x713E78u;
            goto label_713e78;
        }
    }
    ctx->pc = 0x713E60u;
    // 0x713e60: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x713e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x713e64: 0x144a0005  bne         $v0, $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x713E64u;
    {
        const bool branch_taken_0x713e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x713E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713E64u;
        // 0x713e68: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713e64) {
            ctx->pc = 0x713E7Cu;
            goto label_713e7c;
        }
    }
    ctx->pc = 0x713E6Cu;
    // 0x713e6c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x713E6Cu;
    {
        const bool branch_taken_0x713e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713E6Cu;
        // 0x713e70: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713e6c) {
            ctx->pc = 0x713EBCu;
            goto label_713ebc;
        }
    }
    ctx->pc = 0x713E74u;
    // 0x713e74: 0x0  nop
    ctx->pc = 0x713e74u;
    // NOP
label_713e78:
    // 0x713e78: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x713e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_713e7c:
    // 0x713e7c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x713e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_713e80:
    // 0x713e80: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x713E80u;
    {
        const bool branch_taken_0x713e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713E80u;
        // 0x713e84: 0xc51023  subu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713e80) {
            ctx->pc = 0x713EBCu;
            goto label_713ebc;
        }
    }
    ctx->pc = 0x713E88u;
    // 0x713e88: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x713e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x713e8c: 0x122182a  slt         $v1, $t1, $v0
    ctx->pc = 0x713e8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x713e90: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x713e90u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x713e94: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x713e94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x713e98: 0x6b2021  addu        $a0, $v1, $t3
    ctx->pc = 0x713e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x713e9c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x713e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x713ea0: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x713EA0u;
    {
        const bool branch_taken_0x713ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713EA0u;
        // 0x713ea4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ea0) {
            ctx->pc = 0x713E7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_713e7c;
        }
    }
    ctx->pc = 0x713EA8u;
    // 0x713ea8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x713ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x713eac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x713eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x713eb0: 0x1462fff3  bne         $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x713EB0u;
    {
        const bool branch_taken_0x713eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x713EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713EB0u;
        // 0x713eb4: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713eb0) {
            ctx->pc = 0x713E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_713e80;
        }
    }
    ctx->pc = 0x713EB8u;
    // 0x713eb8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x713eb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_713ebc:
    // 0x713ebc: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x713EBCu;
    SET_GPR_U32(ctx, 31, 0x713EC4u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x713EBCu, 0x713EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713EC4u;
label_713ec4:
    // 0x713ec4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x713EC4u;
    {
        const bool branch_taken_0x713ec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x713EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713EC4u;
        // 0x713ec8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ec4) {
            ctx->pc = 0x713EF8u;
            goto label_713ef8;
        }
    }
    ctx->pc = 0x713ECCu;
    // 0x713ecc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x713eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x713ed0: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x713ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x713ed4: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x713ed4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x713ed8: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x713ED8u;
    {
        const bool branch_taken_0x713ed8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x713EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713ED8u;
        // 0x713edc: 0x3a220001  xori        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ed8) {
            ctx->pc = 0x713F40u;
            goto label_713f40;
        }
    }
    ctx->pc = 0x713EE0u;
    // 0x713ee0: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x713ee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x713ee4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x713ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x713ee8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x713EE8u;
    {
        const bool branch_taken_0x713ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x713EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713EE8u;
        // 0x713eec: 0x2c630096  sltiu       $v1, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ee8) {
            ctx->pc = 0x713EF8u;
            goto label_713ef8;
        }
    }
    ctx->pc = 0x713EF0u;
    // 0x713ef0: 0x3882002c  xori        $v0, $a0, 0x2C
    ctx->pc = 0x713ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)44);
    // 0x713ef4: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x713ef4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_713ef8:
    // 0x713ef8: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x713EF8u;
    {
        const bool branch_taken_0x713ef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x713EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713EF8u;
        // 0x713efc: 0x3a220001  xori        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ef8) {
            ctx->pc = 0x713F40u;
            goto label_713f40;
        }
    }
    ctx->pc = 0x713F00u;
    // 0x713f00: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x713F00u;
    {
        const bool branch_taken_0x713f00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x713F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F00u;
        // 0x713f04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713f00) {
            ctx->pc = 0x713F3Cu;
            goto label_713f3c;
        }
    }
    ctx->pc = 0x713F08u;
    // 0x713f08: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x713f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x713f0c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x713F0Cu;
    {
        const bool branch_taken_0x713f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x713F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F0Cu;
        // 0x713f10: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713f0c) {
            ctx->pc = 0x713F2Cu;
            goto label_713f2c;
        }
    }
    ctx->pc = 0x713F14u;
    // 0x713f14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x713F14u;
    {
        const bool branch_taken_0x713f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F14u;
        // 0x713f18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713f14) {
            ctx->pc = 0x713F2Cu;
            goto label_713f2c;
        }
    }
    ctx->pc = 0x713F1Cu;
    // 0x713f1c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x713F1Cu;
    {
        const bool branch_taken_0x713f1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x713F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F1Cu;
        // 0x713f20: 0x240300da  addiu       $v1, $zero, 0xDA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713f1c) {
            ctx->pc = 0x713F30u;
            goto label_713f30;
        }
    }
    ctx->pc = 0x713F24u;
    // 0x713f24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x713F24u;
    {
        const bool branch_taken_0x713f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F24u;
        // 0x713f28: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713f24) {
            ctx->pc = 0x713F30u;
            goto label_713f30;
        }
    }
    ctx->pc = 0x713F2Cu;
label_713f2c:
    // 0x713f2c: 0x240300da  addiu       $v1, $zero, 0xDA
    ctx->pc = 0x713f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
label_713f30:
    // 0x713f30: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x713f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x713f34: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x713f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x713f38: 0x43882b  sltu        $s1, $v0, $v1
    ctx->pc = 0x713f38u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_713f3c:
    // 0x713f3c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x713f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_713f40:
    // 0x713f40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x713f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x713f44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x713f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x713f48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x713f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x713f4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x713f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x713f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x713f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x713f54: 0x3e00008  jr          $ra
    ctx->pc = 0x713F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x713F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F54u;
        // 0x713f58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x713F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x713F5Cu;
    // 0x713f5c: 0x0  nop
    ctx->pc = 0x713f5cu;
    // NOP
}
