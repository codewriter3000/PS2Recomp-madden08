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

// Function: FUN_00280c60
// Address: 0x280c60 - 0x280d20
void FUN_00280c60_0x280c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00280c60_0x280c60");
#endif

    switch (ctx->pc) {
        case 0x280c84u: goto label_280c84;
        case 0x280c9cu: goto label_280c9c;
        case 0x280cb0u: goto label_280cb0;
        case 0x280cc4u: goto label_280cc4;
        case 0x280cd4u: goto label_280cd4;
        case 0x280ce8u: goto label_280ce8;
        case 0x280cf0u: goto label_280cf0;
        case 0x280cf8u: goto label_280cf8;
        case 0x280d08u: goto label_280d08;
        case 0x280d10u: goto label_280d10;
        default: break;
    }

    ctx->pc = 0x280c60u;

    // 0x280c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x280c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x280c64: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x280c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x280c68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x280c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x280c6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x280c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x280c74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x280c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280c78: 0xaf80f428  sw          $zero, -0xBD8($gp)
    ctx->pc = 0x280c78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964264), GPR_U32(ctx, 0));
    // 0x280c7c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x280C7Cu;
    SET_GPR_U32(ctx, 31, 0x280C84u);
    ctx->pc = 0x280C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280C7Cu;
    // 0x280c80: 0x34a5424f  ori         $a1, $a1, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x280C7Cu, 0x280C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280C84u;
label_280c84:
    // 0x280c84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x280C84u;
    {
        const bool branch_taken_0x280c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C84u;
        // 0x280c88: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280c84) {
            ctx->pc = 0x280C9Cu;
            goto label_280c9c;
        }
    }
    ctx->pc = 0x280C8Cu;
    // 0x280c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280c90: 0x34a5424f  ori         $a1, $a1, 0x424F
    ctx->pc = 0x280c90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16975);
    // 0x280c94: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x280C94u;
    SET_GPR_U32(ctx, 31, 0x280C9Cu);
    ctx->pc = 0x280C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280C94u;
    // 0x280c98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x280C94u, 0x280C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280C9Cu;
label_280c9c:
    // 0x280c9c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x280ca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280ca4: 0x2786f434  addiu       $a2, $gp, -0xBCC
    ctx->pc = 0x280ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964276));
    // 0x280ca8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280CA8u;
    SET_GPR_U32(ctx, 31, 0x280CB0u);
    ctx->pc = 0x280CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280CA8u;
    // 0x280cac: 0x24a53188  addiu       $a1, $a1, 0x3188 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280CA8u, 0x280CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280CB0u;
label_280cb0:
    // 0x280cb0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x280CB0u;
    {
        const bool branch_taken_0x280cb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x280CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280CB0u;
        // 0x280cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280cb0) {
            ctx->pc = 0x280CC4u;
            goto label_280cc4;
        }
    }
    ctx->pc = 0x280CB8u;
    // 0x280cb8: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x280cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x280cbc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x280CBCu;
    SET_GPR_U32(ctx, 31, 0x280CC4u);
    ctx->pc = 0x280CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280CBCu;
    // 0x280cc0: 0x34a5424f  ori         $a1, $a1, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x280CBCu, 0x280CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280CC4u;
label_280cc4:
    // 0x280cc4: 0x3c054352  lui         $a1, 0x4352
    ctx->pc = 0x280cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
    // 0x280cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280ccc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x280CCCu;
    SET_GPR_U32(ctx, 31, 0x280CD4u);
    ctx->pc = 0x280CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280CCCu;
    // 0x280cd0: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x280CCCu, 0x280CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280CD4u;
label_280cd4:
    // 0x280cd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x280CD4u;
    {
        const bool branch_taken_0x280cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280CD4u;
        // 0x280cd8: 0x3c054352  lui         $a1, 0x4352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280cd4) {
            ctx->pc = 0x280CE8u;
            goto label_280ce8;
        }
    }
    ctx->pc = 0x280CDCu;
    // 0x280cdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280ce0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x280CE0u;
    SET_GPR_U32(ctx, 31, 0x280CE8u);
    ctx->pc = 0x280CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280CE0u;
    // 0x280ce4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x280CE0u, 0x280CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280CE8u;
label_280ce8:
    // 0x280ce8: 0xc1c5800  jal         func_716000
    ctx->pc = 0x280CE8u;
    SET_GPR_U32(ctx, 31, 0x280CF0u);
    ctx->pc = 0x280CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280CE8u;
    // 0x280cec: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x280CE8u, 0x280CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280CF0u;
label_280cf0:
    // 0x280cf0: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x280CF0u;
    SET_GPR_U32(ctx, 31, 0x280CF8u);
    ctx->pc = 0x280CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280CF0u;
    // 0x280cf4: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x280CF0u, 0x280CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280CF8u;
label_280cf8:
    // 0x280cf8: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x280CF8u;
    {
        const bool branch_taken_0x280cf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x280CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280CF8u;
        // 0x280cfc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280cf8) {
            ctx->pc = 0x280D14u;
            goto label_280d14;
        }
    }
    ctx->pc = 0x280D00u;
    // 0x280d00: 0xc1c425e  jal         func_710978
    ctx->pc = 0x280D00u;
    SET_GPR_U32(ctx, 31, 0x280D08u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x280D00u, 0x280D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280D08u;
label_280d08:
    // 0x280d08: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x280D08u;
    SET_GPR_U32(ctx, 31, 0x280D10u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x280D08u, 0x280D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280D10u;
label_280d10:
    // 0x280d10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x280d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_280d14:
    // 0x280d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x280d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280d18: 0x3e00008  jr          $ra
    ctx->pc = 0x280D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280D18u;
        // 0x280d1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280D20u;
}
