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

// Function: sub_0022BD38
// Address: 0x22bd38 - 0x22bdc8
void sub_0022BD38_0x22bd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BD38_0x22bd38");
#endif

    switch (ctx->pc) {
        case 0x22bd50u: goto label_22bd50;
        case 0x22bd64u: goto label_22bd64;
        case 0x22bda0u: goto label_22bda0;
        case 0x22bdb0u: goto label_22bdb0;
        case 0x22bdb8u: goto label_22bdb8;
        default: break;
    }

    ctx->pc = 0x22bd38u;

    // 0x22bd38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22bd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22bd3c: 0x3c055345  lui         $a1, 0x5345
    ctx->pc = 0x22bd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21317 << 16));
    // 0x22bd40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22bd44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22bd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd48: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x22BD48u;
    SET_GPR_U32(ctx, 31, 0x22BD50u);
    ctx->pc = 0x22BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BD48u;
    // 0x22bd4c: 0x34a54454  ori         $a1, $a1, 0x4454 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17492);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x22BD48u, 0x22BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BD50u;
label_22bd50:
    // 0x22bd50: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22BD50u;
    {
        const bool branch_taken_0x22bd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BD50u;
        // 0x22bd54: 0x3c055345  lui         $a1, 0x5345 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21317 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bd50) {
            ctx->pc = 0x22BD6Cu;
            goto label_22bd6c;
        }
    }
    ctx->pc = 0x22BD58u;
    // 0x22bd58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22bd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd5c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x22BD5Cu;
    SET_GPR_U32(ctx, 31, 0x22BD64u);
    ctx->pc = 0x22BD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BD5Cu;
    // 0x22bd60: 0x34a54454  ori         $a1, $a1, 0x4454 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17492);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x22BD5Cu, 0x22BD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BD64u;
label_22bd64:
    // 0x22bd64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bd68: 0xa383db00  sb          $v1, -0x2500($gp)
    ctx->pc = 0x22bd68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957824), (uint8_t)GPR_U32(ctx, 3));
label_22bd6c:
    // 0x22bd6c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x22bd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x22bd70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22bd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22bd74: 0x24834718  addiu       $v1, $a0, 0x4718
    ctx->pc = 0x22bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18200));
    // 0x22bd78: 0xac804718  sw          $zero, 0x4718($a0)
    ctx->pc = 0x22bd78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884718u, _value); } while (0);
    // 0x22bd7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22bd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22bd80: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22bd80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22bd84: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x22bd84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22bd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bd8c: 0x24a57120  addiu       $a1, $a1, 0x7120
    ctx->pc = 0x22bd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28960));
    // 0x22bd90: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x22bd90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884720u, _value); } while (0);
    // 0x22bd94: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x22bd94u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88471Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88471Cu, _value); } while (0);
    // 0x22bd98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22BD98u;
    SET_GPR_U32(ctx, 31, 0x22BDA0u);
    ctx->pc = 0x22BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BD98u;
    // 0x22bd9c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22BD98u, 0x22BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDA0u;
label_22bda0:
    // 0x22bda0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x22bda0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bda4: 0x2784dafc  addiu       $a0, $gp, -0x2504
    ctx->pc = 0x22bda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957820));
    // 0x22bda8: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x22BDA8u;
    SET_GPR_U32(ctx, 31, 0x22BDB0u);
    ctx->pc = 0x22BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BDA8u;
    // 0x22bdac: 0xaf83daf8  sw          $v1, -0x2508($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957816), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x22BDA8u, 0x22BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDB0u;
label_22bdb0:
    // 0x22bdb0: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x22BDB0u;
    SET_GPR_U32(ctx, 31, 0x22BDB8u);
    ctx->pc = 0x22BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BDB0u;
    // 0x22bdb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x22BDB0u, 0x22BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BDB8u;
label_22bdb8:
    // 0x22bdb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22bdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x22BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BDBCu;
        // 0x22bdc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BDC4u;
    // 0x22bdc4: 0x0  nop
    ctx->pc = 0x22bdc4u;
    // NOP
}
