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

// Function: FUN_0032a8f0
// Address: 0x32a8f0 - 0x32a95c
void FUN_0032a8f0_0x32a8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a8f0_0x32a8f0");
#endif

    switch (ctx->pc) {
        case 0x32a8f0u: goto label_32a8f0;
        case 0x32a8f4u: goto label_32a8f4;
        case 0x32a8f8u: goto label_32a8f8;
        case 0x32a8fcu: goto label_32a8fc;
        case 0x32a900u: goto label_32a900;
        case 0x32a904u: goto label_32a904;
        case 0x32a908u: goto label_32a908;
        case 0x32a90cu: goto label_32a90c;
        case 0x32a910u: goto label_32a910;
        case 0x32a914u: goto label_32a914;
        case 0x32a918u: goto label_32a918;
        case 0x32a91cu: goto label_32a91c;
        case 0x32a920u: goto label_32a920;
        case 0x32a924u: goto label_32a924;
        case 0x32a928u: goto label_32a928;
        case 0x32a92cu: goto label_32a92c;
        case 0x32a930u: goto label_32a930;
        case 0x32a934u: goto label_32a934;
        case 0x32a938u: goto label_32a938;
        case 0x32a93cu: goto label_32a93c;
        case 0x32a940u: goto label_32a940;
        case 0x32a944u: goto label_32a944;
        case 0x32a948u: goto label_32a948;
        case 0x32a94cu: goto label_32a94c;
        case 0x32a950u: goto label_32a950;
        case 0x32a954u: goto label_32a954;
        case 0x32a958u: goto label_32a958;
        default: break;
    }

    ctx->pc = 0x32a8f0u;

label_32a8f0:
    // 0x32a8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32a8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32a8f4:
    // 0x32a8f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32a8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32a8f8:
    // 0x32a8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a8fc:
    // 0x32a8fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a900:
    // 0x32a900: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x32a900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_32a904:
    // 0x32a904: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_32a908:
    if (ctx->pc == 0x32A908u) {
        ctx->pc = 0x32A90Cu;
        goto label_32a90c;
    }
    ctx->pc = 0x32A904u;
    {
        const bool branch_taken_0x32a904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a904) {
            ctx->pc = 0x32A930u;
            goto label_32a930;
        }
    }
    ctx->pc = 0x32A90Cu;
label_32a90c:
    // 0x32a90c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x32a90cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_32a910:
    // 0x32a910: 0x8c822f50  lw          $v0, 0x2F50($a0)
    ctx->pc = 0x32a910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12112)));
label_32a914:
    // 0x32a914: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32a914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a918:
    // 0x32a918: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x32a918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a91c:
    // 0x32a91c: 0x8cc20060  lw          $v0, 0x60($a2)
    ctx->pc = 0x32a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_32a920:
    // 0x32a920: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x32a920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_32a924:
    // 0x32a924: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x32a924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_32a928:
    // 0x32a928: 0x60f809  jalr        $v1
label_32a92c:
    if (ctx->pc == 0x32A92Cu) {
        ctx->pc = 0x32A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A928u;
        // 0x32a92c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A930u;
        goto label_32a930;
    }
    ctx->pc = 0x32A928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32A930u);
        ctx->pc = 0x32A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A928u;
        // 0x32a92c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A928u, 0x32A930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A930u;
label_32a930:
    // 0x32a930: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_32a934:
    if (ctx->pc == 0x32A934u) {
        ctx->pc = 0x32A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A930u;
        // 0x32a934: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A938u;
        goto label_32a938;
    }
    ctx->pc = 0x32A930u;
    {
        const bool branch_taken_0x32a930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A930u;
        // 0x32a934: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a930) {
            ctx->pc = 0x32A94Cu;
            goto label_32a94c;
        }
    }
    ctx->pc = 0x32A938u;
label_32a938:
    // 0x32a938: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x32a938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_32a93c:
    // 0x32a93c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32a93cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_32a940:
    // 0x32a940: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x32a940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32a944:
    // 0x32a944: 0x60f809  jalr        $v1
label_32a948:
    if (ctx->pc == 0x32A948u) {
        ctx->pc = 0x32A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A944u;
        // 0x32a948: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A94Cu;
        goto label_32a94c;
    }
    ctx->pc = 0x32A944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32A94Cu);
        ctx->pc = 0x32A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A944u;
        // 0x32a948: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A944u, 0x32A94Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A94Cu;
label_32a94c:
    // 0x32a94c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32a94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32a950:
    // 0x32a950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a954:
    // 0x32a954: 0x3e00008  jr          $ra
label_32a958:
    if (ctx->pc == 0x32A958u) {
        ctx->pc = 0x32A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A954u;
        // 0x32a958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A95Cu;
        goto label_fallthrough_0x32a954;
    }
    ctx->pc = 0x32A954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A954u;
        // 0x32a958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32a954:
    ctx->pc = 0x32A95Cu;
}
