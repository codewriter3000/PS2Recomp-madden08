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

// Function: FUN_004a5200
// Address: 0x4a5200 - 0x4a52c0
void FUN_004a5200_0x4a5200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a5200_0x4a5200");
#endif

    switch (ctx->pc) {
        case 0x4a523cu: goto label_4a523c;
        case 0x4a524cu: goto label_4a524c;
        case 0x4a5254u: goto label_4a5254;
        case 0x4a5264u: goto label_4a5264;
        case 0x4a526cu: goto label_4a526c;
        case 0x4a527cu: goto label_4a527c;
        case 0x4a528cu: goto label_4a528c;
        case 0x4a5294u: goto label_4a5294;
        case 0x4a52a4u: goto label_4a52a4;
        case 0x4a52b4u: goto label_4a52b4;
        default: break;
    }

    ctx->pc = 0x4a5200u;

    // 0x4a5200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a5200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a5204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a5204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a5208: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4a5208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a520c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4a520cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a5210: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x4a5210u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a5214: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x4A5214u;
    {
        const bool branch_taken_0x4a5214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5214u;
        // 0x4a5218: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5214) {
            ctx->pc = 0x4A52B4u;
            goto label_4a52b4;
        }
    }
    ctx->pc = 0x4A521Cu;
    // 0x4a521c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a521cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a5220: 0x2442f390  addiu       $v0, $v0, -0xC70
    ctx->pc = 0x4a5220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964112));
    // 0x4a5224: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a5224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a5228: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a5228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a522c: 0x800008  jr          $a0
    ctx->pc = 0x4A522Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A5234u: goto label_4a5234;
            case 0x4A525Cu: goto label_4a525c;
            case 0x4A5274u: goto label_4a5274;
            case 0x4A529Cu: goto label_4a529c;
            case 0x4A52B4u: goto label_4a52b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A522Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A5234u;
label_4a5234:
    // 0x4a5234: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A5234u;
    SET_GPR_U32(ctx, 31, 0x4A523Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A5234u, 0x4A523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A523Cu;
label_4a523c:
    // 0x4a523c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A523Cu;
    {
        const bool branch_taken_0x4a523c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A523Cu;
        // 0x4a5240: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a523c) {
            ctx->pc = 0x4A52B8u;
            goto label_4a52b8;
        }
    }
    ctx->pc = 0x4A5244u;
    // 0x4a5244: 0xc14f142  jal         func_53C508
    ctx->pc = 0x4A5244u;
    SET_GPR_U32(ctx, 31, 0x4A524Cu);
    ctx->pc = 0x53C508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C508u, 0x4A5244u, 0x4A524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A524Cu;
label_4a524c:
    // 0x4a524c: 0xc160df0  jal         func_5837C0
    ctx->pc = 0x4A524Cu;
    SET_GPR_U32(ctx, 31, 0x4A5254u);
    ctx->pc = 0x5837C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5837C0u, 0x4A524Cu, 0x4A5254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5254u;
label_4a5254:
    // 0x4a5254: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4A5254u;
    {
        const bool branch_taken_0x4a5254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5254u;
        // 0x4a5258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5254) {
            ctx->pc = 0x4A52B8u;
            goto label_4a52b8;
        }
    }
    ctx->pc = 0x4A525Cu;
label_4a525c:
    // 0x4a525c: 0xc14f29a  jal         func_53CA68
    ctx->pc = 0x4A525Cu;
    SET_GPR_U32(ctx, 31, 0x4A5264u);
    ctx->pc = 0x53CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53CA68u, 0x4A525Cu, 0x4A5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5264u;
label_4a5264:
    // 0x4a5264: 0xc160df0  jal         func_5837C0
    ctx->pc = 0x4A5264u;
    SET_GPR_U32(ctx, 31, 0x4A526Cu);
    ctx->pc = 0x5837C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5837C0u, 0x4A5264u, 0x4A526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A526Cu;
label_4a526c:
    // 0x4a526c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4A526Cu;
    {
        const bool branch_taken_0x4a526c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A526Cu;
        // 0x4a5270: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a526c) {
            ctx->pc = 0x4A52B8u;
            goto label_4a52b8;
        }
    }
    ctx->pc = 0x4A5274u;
label_4a5274:
    // 0x4a5274: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A5274u;
    SET_GPR_U32(ctx, 31, 0x4A527Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A5274u, 0x4A527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A527Cu;
label_4a527c:
    // 0x4a527c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A527Cu;
    {
        const bool branch_taken_0x4a527c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A527Cu;
        // 0x4a5280: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a527c) {
            ctx->pc = 0x4A52B8u;
            goto label_4a52b8;
        }
    }
    ctx->pc = 0x4A5284u;
    // 0x4a5284: 0xc170c86  jal         func_5C3218
    ctx->pc = 0x4A5284u;
    SET_GPR_U32(ctx, 31, 0x4A528Cu);
    ctx->pc = 0x5C3218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3218u, 0x4A5284u, 0x4A528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A528Cu;
label_4a528c:
    // 0x4a528c: 0xc14eab0  jal         func_53AAC0
    ctx->pc = 0x4A528Cu;
    SET_GPR_U32(ctx, 31, 0x4A5294u);
    ctx->pc = 0x53AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AAC0u, 0x4A528Cu, 0x4A5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5294u;
label_4a5294:
    // 0x4a5294: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A5294u;
    {
        const bool branch_taken_0x4a5294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5294u;
        // 0x4a5298: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5294) {
            ctx->pc = 0x4A52B8u;
            goto label_4a52b8;
        }
    }
    ctx->pc = 0x4A529Cu;
label_4a529c:
    // 0x4a529c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A529Cu;
    SET_GPR_U32(ctx, 31, 0x4A52A4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A529Cu, 0x4A52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A52A4u;
label_4a52a4:
    // 0x4a52a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A52A4u;
    {
        const bool branch_taken_0x4a52a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A52A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A52A4u;
        // 0x4a52a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a52a4) {
            ctx->pc = 0x4A52B8u;
            goto label_4a52b8;
        }
    }
    ctx->pc = 0x4A52ACu;
    // 0x4a52ac: 0xc14eab0  jal         func_53AAC0
    ctx->pc = 0x4A52ACu;
    SET_GPR_U32(ctx, 31, 0x4A52B4u);
    ctx->pc = 0x53AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AAC0u, 0x4A52ACu, 0x4A52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A52B4u;
label_4a52b4:
    // 0x4a52b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a52b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a52b8:
    // 0x4a52b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A52B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A52BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A52B8u;
        // 0x4a52bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A52B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A52C0u;
}
