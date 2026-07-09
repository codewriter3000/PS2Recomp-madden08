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

// Function: FUN_00582e78
// Address: 0x582e78 - 0x582f40
void FUN_00582e78_0x582e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00582e78_0x582e78");
#endif

    switch (ctx->pc) {
        case 0x582eb0u: goto label_582eb0;
        case 0x582ec8u: goto label_582ec8;
        case 0x582ed8u: goto label_582ed8;
        case 0x582ef4u: goto label_582ef4;
        case 0x582f08u: goto label_582f08;
        case 0x582f10u: goto label_582f10;
        case 0x582f1cu: goto label_582f1c;
        case 0x582f24u: goto label_582f24;
        default: break;
    }

    ctx->pc = 0x582e78u;

    // 0x582e78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x582e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x582e7c: 0x8f8293dc  lw          $v0, -0x6C24($gp)
    ctx->pc = 0x582e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x582e80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x582e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x582e84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x582e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x582e88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x582e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582e8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x582e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x582e90: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x582E90u;
    {
        const bool branch_taken_0x582e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582E90u;
        // 0x582e94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582e90) {
            ctx->pc = 0x582F14u;
            goto label_582f14;
        }
    }
    ctx->pc = 0x582E98u;
    // 0x582e98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x582e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x582e9c: 0x944227bc  lhu         $v0, 0x27BC($v0)
    ctx->pc = 0x582e9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BCu));
    // 0x582ea0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x582EA0u;
    {
        const bool branch_taken_0x582ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582EA0u;
        // 0x582ea4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582ea0) {
            ctx->pc = 0x582EECu;
            goto label_582eec;
        }
    }
    ctx->pc = 0x582EA8u;
    // 0x582ea8: 0x8f8293dc  lw          $v0, -0x6C24($gp)
    ctx->pc = 0x582ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x582eac: 0x0  nop
    ctx->pc = 0x582eacu;
    // NOP
label_582eb0:
    // 0x582eb0: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x582eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x582eb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582eb8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x582eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x582ebc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x582ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x582ec0: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x582EC0u;
    SET_GPR_U32(ctx, 31, 0x582EC8u);
    ctx->pc = 0x582EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582EC0u;
    // 0x582ec4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x582EC0u, 0x582EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582EC8u;
label_582ec8:
    // 0x582ec8: 0x8f8293dc  lw          $v0, -0x6C24($gp)
    ctx->pc = 0x582ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x582ecc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x582eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x582ed0: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x582ED0u;
    SET_GPR_U32(ctx, 31, 0x582ED8u);
    ctx->pc = 0x582ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582ED0u;
    // 0x582ed4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x582ED0u, 0x582ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582ED8u;
label_582ed8:
    // 0x582ed8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x582ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x582edc: 0x944227bc  lhu         $v0, 0x27BC($v0)
    ctx->pc = 0x582edcu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BCu));
    // 0x582ee0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x582ee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x582ee4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x582EE4u;
    {
        const bool branch_taken_0x582ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x582EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582EE4u;
        // 0x582ee8: 0x8f8293dc  lw          $v0, -0x6C24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582ee4) {
            ctx->pc = 0x582EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_582eb0;
        }
    }
    ctx->pc = 0x582EECu;
label_582eec:
    // 0x582eec: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x582EECu;
    SET_GPR_U32(ctx, 31, 0x582EF4u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x582EECu, 0x582EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582EF4u;
label_582ef4:
    // 0x582ef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582ef8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x582ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582efc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582f00: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x582F00u;
    SET_GPR_U32(ctx, 31, 0x582F08u);
    ctx->pc = 0x582F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582F00u;
    // 0x582f04: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x582F00u, 0x582F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582F08u;
label_582f08:
    // 0x582f08: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x582F08u;
    SET_GPR_U32(ctx, 31, 0x582F10u);
    ctx->pc = 0x582F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582F08u;
    // 0x582f0c: 0x8f8493dc  lw          $a0, -0x6C24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x582F08u, 0x582F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582F10u;
label_582f10:
    // 0x582f10: 0xaf8093dc  sw          $zero, -0x6C24($gp)
    ctx->pc = 0x582f10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939612), GPR_U32(ctx, 0));
label_582f14:
    // 0x582f14: 0xc1609f6  jal         func_5827D8
    ctx->pc = 0x582F14u;
    SET_GPR_U32(ctx, 31, 0x582F1Cu);
    ctx->pc = 0x582F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582F14u;
    // 0x582f18: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5827D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5827D8u, 0x582F14u, 0x582F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582F1Cu;
label_582f1c:
    // 0x582f1c: 0xc12ee32  jal         func_4BB8C8
    ctx->pc = 0x582F1Cu;
    SET_GPR_U32(ctx, 31, 0x582F24u);
    ctx->pc = 0x582F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582F1Cu;
    // 0x582f20: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB8C8u, 0x582F1Cu, 0x582F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582F24u;
label_582f24:
    // 0x582f24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x582f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x582f28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x582f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582f2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x582f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x582f30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x582f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x582f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582f38: 0x3e00008  jr          $ra
    ctx->pc = 0x582F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582F38u;
        // 0x582f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582F40u;
}
