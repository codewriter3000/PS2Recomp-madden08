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

// Function: FUN_00249220
// Address: 0x249220 - 0x2492f8
void FUN_00249220_0x249220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00249220_0x249220");
#endif

    switch (ctx->pc) {
        case 0x249270u: goto label_249270;
        case 0x249280u: goto label_249280;
        case 0x249290u: goto label_249290;
        case 0x2492b0u: goto label_2492b0;
        case 0x2492d4u: goto label_2492d4;
        default: break;
    }

    ctx->pc = 0x249220u;

    // 0x249220: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x249220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x249224: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249224u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x249228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24922c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x249230: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x249230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x249234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x249234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x249238: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x249238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24923c: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x24923cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x249240: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x249240u;
    {
        const bool branch_taken_0x249240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x249244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249240u;
        // 0x249244: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249240) {
            ctx->pc = 0x2492DCu;
            goto label_2492dc;
        }
    }
    ctx->pc = 0x249248u;
    // 0x249248: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x249248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24924c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24924cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x249250: 0x24420630  addiu       $v0, $v0, 0x630
    ctx->pc = 0x249250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1584));
    // 0x249254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x249254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x249258: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x249258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24925c: 0x800008  jr          $a0
    ctx->pc = 0x24925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x249264u: goto label_249264;
            case 0x249278u: goto label_249278;
            case 0x249288u: goto label_249288;
            case 0x249298u: goto label_249298;
            case 0x2492B8u: goto label_2492b8;
            case 0x2492DCu: goto label_2492dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24925Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x249264u;
label_249264:
    // 0x249264: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x249264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x249268: 0xc092378  jal         func_248DE0
    ctx->pc = 0x249268u;
    SET_GPR_U32(ctx, 31, 0x249270u);
    ctx->pc = 0x24926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249268u;
    // 0x24926c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248DE0u, 0x249268u, 0x249270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249270u;
label_249270:
    // 0x249270: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x249270u;
    {
        const bool branch_taken_0x249270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249270u;
        // 0x249274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249270) {
            ctx->pc = 0x2492E8u;
            goto label_2492e8;
        }
    }
    ctx->pc = 0x249278u;
label_249278:
    // 0x249278: 0xc0923d8  jal         func_248F60
    ctx->pc = 0x249278u;
    SET_GPR_U32(ctx, 31, 0x249280u);
    ctx->pc = 0x248F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248F60u, 0x249278u, 0x249280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249280u;
label_249280:
    // 0x249280: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x249280u;
    {
        const bool branch_taken_0x249280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249280u;
        // 0x249284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249280) {
            ctx->pc = 0x2492E8u;
            goto label_2492e8;
        }
    }
    ctx->pc = 0x249288u;
label_249288:
    // 0x249288: 0xc0923de  jal         func_248F78
    ctx->pc = 0x249288u;
    SET_GPR_U32(ctx, 31, 0x249290u);
    ctx->pc = 0x248F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248F78u, 0x249288u, 0x249290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249290u;
label_249290:
    // 0x249290: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x249290u;
    {
        const bool branch_taken_0x249290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249290u;
        // 0x249294: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249290) {
            ctx->pc = 0x2492E4u;
            goto label_2492e4;
        }
    }
    ctx->pc = 0x249298u;
label_249298:
    // 0x249298: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x249298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24929c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24929cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2492a0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2492a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2492a4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2492a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2492a8: 0xc0923e0  jal         func_248F80
    ctx->pc = 0x2492A8u;
    SET_GPR_U32(ctx, 31, 0x2492B0u);
    ctx->pc = 0x2492ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2492A8u;
    // 0x2492ac: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248F80u, 0x2492A8u, 0x2492B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2492B0u;
label_2492b0:
    // 0x2492b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2492B0u;
    {
        const bool branch_taken_0x2492b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2492B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492B0u;
        // 0x2492b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2492b0) {
            ctx->pc = 0x2492E4u;
            goto label_2492e4;
        }
    }
    ctx->pc = 0x2492B8u;
label_2492b8:
    // 0x2492b8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2492b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2492bc: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2492bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2492c0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2492c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2492c4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2492c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2492c8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2492c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2492cc: 0xc0923fa  jal         func_248FE8
    ctx->pc = 0x2492CCu;
    SET_GPR_U32(ctx, 31, 0x2492D4u);
    ctx->pc = 0x2492D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2492CCu;
    // 0x2492d0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248FE8u, 0x2492CCu, 0x2492D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2492D4u;
label_2492d4:
    // 0x2492d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2492D4u;
    {
        const bool branch_taken_0x2492d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2492D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492D4u;
        // 0x2492d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2492d4) {
            ctx->pc = 0x2492E8u;
            goto label_2492e8;
        }
    }
    ctx->pc = 0x2492DCu;
label_2492dc:
    // 0x2492dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2492DCu;
    {
        const bool branch_taken_0x2492dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2492E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492DCu;
        // 0x2492e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2492dc) {
            ctx->pc = 0x2492E8u;
            goto label_2492e8;
        }
    }
    ctx->pc = 0x2492E4u;
label_2492e4:
    // 0x2492e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2492e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2492e8:
    // 0x2492e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2492e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2492ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2492ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2492f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2492F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2492F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2492F0u;
        // 0x2492f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2492F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2492F8u;
}
