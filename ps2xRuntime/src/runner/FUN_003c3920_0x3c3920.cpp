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

// Function: FUN_003c3920
// Address: 0x3c3920 - 0x3c3980
void FUN_003c3920_0x3c3920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3920_0x3c3920");
#endif

    switch (ctx->pc) {
        case 0x3c3920u: goto label_3c3920;
        case 0x3c3924u: goto label_3c3924;
        case 0x3c3928u: goto label_3c3928;
        case 0x3c392cu: goto label_3c392c;
        case 0x3c3930u: goto label_3c3930;
        case 0x3c3934u: goto label_3c3934;
        case 0x3c3938u: goto label_3c3938;
        case 0x3c393cu: goto label_3c393c;
        case 0x3c3940u: goto label_3c3940;
        case 0x3c3944u: goto label_3c3944;
        case 0x3c3948u: goto label_3c3948;
        case 0x3c394cu: goto label_3c394c;
        case 0x3c3950u: goto label_3c3950;
        case 0x3c3954u: goto label_3c3954;
        case 0x3c3958u: goto label_3c3958;
        case 0x3c395cu: goto label_3c395c;
        case 0x3c3960u: goto label_3c3960;
        case 0x3c3964u: goto label_3c3964;
        case 0x3c3968u: goto label_3c3968;
        case 0x3c396cu: goto label_3c396c;
        case 0x3c3970u: goto label_3c3970;
        case 0x3c3974u: goto label_3c3974;
        case 0x3c3978u: goto label_3c3978;
        case 0x3c397cu: goto label_3c397c;
        default: break;
    }

    ctx->pc = 0x3c3920u;

label_3c3920:
    // 0x3c3920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c3920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c3924:
    // 0x3c3924: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c3924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c3928:
    // 0x3c3928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c392c:
    // 0x3c392c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c392cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3930:
    // 0x3c3930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c3930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c3934:
    // 0x3c3934: 0xc0f484c  jal         func_3D2130
label_3c3938:
    if (ctx->pc == 0x3C3938u) {
        ctx->pc = 0x3C3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3934u;
        // 0x3c3938: 0x8e110030  lw          $s1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C393Cu;
        goto label_3c393c;
    }
    ctx->pc = 0x3C3934u;
    SET_GPR_U32(ctx, 31, 0x3C393Cu);
    ctx->pc = 0x3C3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3934u;
    // 0x3c3938: 0x8e110030  lw          $s1, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3C3934u, 0x3C393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C393Cu;
label_3c393c:
    // 0x3c393c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x3c393cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_3c3940:
    // 0x3c3940: 0x8e05008c  lw          $a1, 0x8C($s0)
    ctx->pc = 0x3c3940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_3c3944:
    // 0x3c3944: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3948:
    // 0x3c3948: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c394c:
    // 0x3c394c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c394cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3950:
    // 0x3c3950: 0x40f809  jalr        $v0
label_3c3954:
    if (ctx->pc == 0x3C3954u) {
        ctx->pc = 0x3C3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3950u;
        // 0x3c3954: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3958u;
        goto label_3c3958;
    }
    ctx->pc = 0x3C3950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3958u);
        ctx->pc = 0x3C3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3950u;
        // 0x3c3954: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3950u, 0x3C3958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3958u;
label_3c3958:
    // 0x3c3958: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3c3958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c395c:
    // 0x3c395c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c395cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3960:
    // 0x3c3960: 0xc0ccdaa  jal         func_3336A8
label_3c3964:
    if (ctx->pc == 0x3C3964u) {
        ctx->pc = 0x3C3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3960u;
        // 0x3c3964: 0xb12823  subu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3968u;
        goto label_3c3968;
    }
    ctx->pc = 0x3C3960u;
    SET_GPR_U32(ctx, 31, 0x3C3968u);
    ctx->pc = 0x3C3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3960u;
    // 0x3c3964: 0xb12823  subu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3336A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3336A8u, 0x3C3960u, 0x3C3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3968u;
label_3c3968:
    // 0x3c3968: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c3968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c396c:
    // 0x3c396c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c396cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c3970:
    // 0x3c3970: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c3970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3974:
    // 0x3c3974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3978:
    // 0x3c3978: 0x3e00008  jr          $ra
label_3c397c:
    if (ctx->pc == 0x3C397Cu) {
        ctx->pc = 0x3C397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3978u;
        // 0x3c397c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3980u;
        goto label_fallthrough_0x3c3978;
    }
    ctx->pc = 0x3C3978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3978u;
        // 0x3c397c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3978:
    ctx->pc = 0x3C3980u;
}
