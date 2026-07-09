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

// Function: FUN_0046aaa8
// Address: 0x46aaa8 - 0x46ab90
void FUN_0046aaa8_0x46aaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046aaa8_0x46aaa8");
#endif

    switch (ctx->pc) {
        case 0x46aae0u: goto label_46aae0;
        case 0x46aaf0u: goto label_46aaf0;
        case 0x46ab10u: goto label_46ab10;
        case 0x46ab28u: goto label_46ab28;
        case 0x46ab60u: goto label_46ab60;
        default: break;
    }

    ctx->pc = 0x46aaa8u;

    // 0x46aaa8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x46aaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x46aaac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46aaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x46aab0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x46aab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x46aab4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46aab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aab8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46aab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x46aabc: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x46aabcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x46aac0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x46aac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x46aac4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x46aac4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aac8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x46aac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x46aacc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x46aaccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aad0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x46aad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x46aad4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46AAD4u;
    {
        const bool branch_taken_0x46aad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AAD4u;
        // 0x46aad8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46aad4) {
            ctx->pc = 0x46AAE8u;
            goto label_46aae8;
        }
    }
    ctx->pc = 0x46AADCu;
    // 0x46aadc: 0x0  nop
    ctx->pc = 0x46aadcu;
    // NOP
label_46aae0:
    // 0x46aae0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x46aae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46aae4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x46aae4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_46aae8:
    // 0x46aae8: 0xc11aa34  jal         func_46A8D0
    ctx->pc = 0x46AAE8u;
    SET_GPR_U32(ctx, 31, 0x46AAF0u);
    ctx->pc = 0x46AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AAE8u;
    // 0x46aaec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A8D0u, 0x46AAE8u, 0x46AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AAF0u;
label_46aaf0:
    // 0x46aaf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46aaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aaf4: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x46aaf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x46aaf8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x46AAF8u;
    {
        const bool branch_taken_0x46aaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AAF8u;
        // 0x46aafc: 0x2251023  subu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46aaf8) {
            ctx->pc = 0x46AAE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46aae0;
        }
    }
    ctx->pc = 0x46AB00u;
    // 0x46ab00: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x46ab00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46ab04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x46AB04u;
    {
        const bool branch_taken_0x46ab04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AB04u;
        // 0x46ab08: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ab04) {
            ctx->pc = 0x46AB14u;
            goto label_46ab14;
        }
    }
    ctx->pc = 0x46AB0Cu;
    // 0x46ab0c: 0x0  nop
    ctx->pc = 0x46ab0cu;
    // NOP
label_46ab10:
    // 0x46ab10: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x46ab10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_46ab14:
    // 0x46ab14: 0x2e42000d  sltiu       $v0, $s2, 0xD
    ctx->pc = 0x46ab14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x46ab18: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x46AB18u;
    {
        const bool branch_taken_0x46ab18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AB18u;
        // 0x46ab1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ab18) {
            ctx->pc = 0x46AB3Cu;
            goto label_46ab3c;
        }
    }
    ctx->pc = 0x46AB20u;
    // 0x46ab20: 0xc11aa40  jal         func_46A900
    ctx->pc = 0x46AB20u;
    SET_GPR_U32(ctx, 31, 0x46AB28u);
    ctx->pc = 0x46AB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AB20u;
    // 0x46ab24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A900u, 0x46AB20u, 0x46AB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AB28u;
label_46ab28:
    // 0x46ab28: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x46ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x46ab2c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x46ab2cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x46ab30: 0x271102b  sltu        $v0, $s3, $s1
    ctx->pc = 0x46ab30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x46ab34: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x46AB34u;
    {
        const bool branch_taken_0x46ab34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AB34u;
        // 0x46ab38: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ab34) {
            ctx->pc = 0x46AB10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46ab10;
        }
    }
    ctx->pc = 0x46AB3Cu;
label_46ab3c:
    // 0x46ab3c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46AB3Cu;
    {
        const bool branch_taken_0x46ab3c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x46ab3c) {
            ctx->pc = 0x46AB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46AB3Cu;
            // 0x46ab40: 0xa2920000  sb          $s2, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46AB44u;
            goto label_46ab44;
        }
    }
    ctx->pc = 0x46AB44u;
label_46ab44:
    // 0x46ab44: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x46AB44u;
    {
        const bool branch_taken_0x46ab44 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AB44u;
        // 0x46ab48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ab44) {
            ctx->pc = 0x46AB6Cu;
            goto label_46ab6c;
        }
    }
    ctx->pc = 0x46AB4Cu;
    // 0x46ab4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ab4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ab50: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x46ab50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x46ab54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x46ab54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46ab58: 0xc11aa80  jal         func_46AA00
    ctx->pc = 0x46AB58u;
    SET_GPR_U32(ctx, 31, 0x46AB60u);
    ctx->pc = 0x46AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AB58u;
    // 0x46ab5c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AA00u, 0x46AB58u, 0x46AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AB60u;
label_46ab60:
    // 0x46ab60: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x46ab60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ab64: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x46ab64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x46ab68: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x46ab68u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
label_46ab6c:
    // 0x46ab6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x46ab6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46ab70: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x46ab70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46ab74: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x46ab74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46ab78: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x46ab78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46ab7c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x46ab7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46ab80: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x46ab80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46ab84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46ab84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ab88: 0x3e00008  jr          $ra
    ctx->pc = 0x46AB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AB88u;
        // 0x46ab8c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46AB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46AB90u;
}
