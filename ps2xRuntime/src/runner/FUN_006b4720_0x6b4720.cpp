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

// Function: FUN_006b4720
// Address: 0x6b4720 - 0x6b47e0
void FUN_006b4720_0x6b4720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b4720_0x6b4720");
#endif

    switch (ctx->pc) {
        case 0x6b479cu: goto label_6b479c;
        case 0x6b47ccu: goto label_6b47cc;
        default: break;
    }

    ctx->pc = 0x6b4720u;

    // 0x6b4720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b4720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b4724: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6b4724u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4728: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b4728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b472c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b472cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b4730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b4730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b4734: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b4734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4738: 0x24499050  addiu       $t1, $v0, -0x6FB0
    ctx->pc = 0x6b4738u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938704));
    // 0x6b473c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x6b473cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x909050u));
    // 0x6b4740: 0x81250001  lb          $a1, 0x1($t1)
    ctx->pc = 0x6b4740u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x909051u));
    // 0x6b4744: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x6b4744u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b4748: 0xa1050001  sb          $a1, 0x1($t0)
    ctx->pc = 0x6b4748u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b474c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6b474cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4750: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b4750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4754: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6b4754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6b4758: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6b4758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b475c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6B475Cu;
    {
        const bool branch_taken_0x6b475c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B475Cu;
        // 0x6b4760: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b475c) {
            ctx->pc = 0x6B47CCu;
            goto label_6b47cc;
        }
    }
    ctx->pc = 0x6B4764u;
    // 0x6b4764: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x6b4764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b4768: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6b4768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b476c: 0x9050002b  lbu         $s0, 0x2B($v0)
    ctx->pc = 0x6b476cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x6b4770: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B4770u;
    {
        const bool branch_taken_0x6b4770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4770u;
        // 0x6b4774: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4770) {
            ctx->pc = 0x6B47A4u;
            goto label_6b47a4;
        }
    }
    ctx->pc = 0x6B4778u;
    // 0x6b4778: 0x3c033144  lui         $v1, 0x3144
    ctx->pc = 0x6b4778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12612 << 16));
    // 0x6b477c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6b477cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b4780: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b4780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b4784: 0x90462a78  lbu         $a2, 0x2A78($v0)
    ctx->pc = 0x6b4784u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4788: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x6b4788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x6b478c: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b478cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b4790: 0x66200a  movz        $a0, $v1, $a2
    ctx->pc = 0x6b4790u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x6b4794: 0xc1ad10c  jal         func_6B4430
    ctx->pc = 0x6B4794u;
    SET_GPR_U32(ctx, 31, 0x6B479Cu);
    ctx->pc = 0x6B4798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4794u;
    // 0x6b4798: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4430u, 0x6B4794u, 0x6B479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B479Cu;
label_6b479c:
    // 0x6b479c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B479Cu;
    {
        const bool branch_taken_0x6b479c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B479Cu;
        // 0x6b47a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b479c) {
            ctx->pc = 0x6B47D0u;
            goto label_6b47d0;
        }
    }
    ctx->pc = 0x6B47A4u;
label_6b47a4:
    // 0x6b47a4: 0x3c033144  lui         $v1, 0x3144
    ctx->pc = 0x6b47a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12612 << 16));
    // 0x6b47a8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6b47a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b47ac: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b47acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b47b0: 0x90462a78  lbu         $a2, 0x2A78($v0)
    ctx->pc = 0x6b47b0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b47b4: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x6b47b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x6b47b8: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b47b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b47bc: 0x66200a  movz        $a0, $v1, $a2
    ctx->pc = 0x6b47bcu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x6b47c0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x6b47c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b47c4: 0xc1ad14e  jal         func_6B4538
    ctx->pc = 0x6B47C4u;
    SET_GPR_U32(ctx, 31, 0x6B47CCu);
    ctx->pc = 0x6B47C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B47C4u;
    // 0x6b47c8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4538u, 0x6B47C4u, 0x6B47CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B47CCu;
label_6b47cc:
    // 0x6b47cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b47ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6b47d0:
    // 0x6b47d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b47d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b47d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b47d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b47d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B47D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B47DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B47D8u;
        // 0x6b47dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B47D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B47E0u;
}
