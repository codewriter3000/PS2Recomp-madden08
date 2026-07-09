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

// Function: FUN_005ba910
// Address: 0x5ba910 - 0x5ba9a0
void FUN_005ba910_0x5ba910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ba910_0x5ba910");
#endif

    switch (ctx->pc) {
        case 0x5ba910u: goto label_5ba910;
        case 0x5ba914u: goto label_5ba914;
        case 0x5ba918u: goto label_5ba918;
        case 0x5ba91cu: goto label_5ba91c;
        case 0x5ba920u: goto label_5ba920;
        case 0x5ba924u: goto label_5ba924;
        case 0x5ba928u: goto label_5ba928;
        case 0x5ba92cu: goto label_5ba92c;
        case 0x5ba930u: goto label_5ba930;
        case 0x5ba934u: goto label_5ba934;
        case 0x5ba938u: goto label_5ba938;
        case 0x5ba93cu: goto label_5ba93c;
        case 0x5ba940u: goto label_5ba940;
        case 0x5ba944u: goto label_5ba944;
        case 0x5ba948u: goto label_5ba948;
        case 0x5ba94cu: goto label_5ba94c;
        case 0x5ba950u: goto label_5ba950;
        case 0x5ba954u: goto label_5ba954;
        case 0x5ba958u: goto label_5ba958;
        case 0x5ba95cu: goto label_5ba95c;
        case 0x5ba960u: goto label_5ba960;
        case 0x5ba964u: goto label_5ba964;
        case 0x5ba968u: goto label_5ba968;
        case 0x5ba96cu: goto label_5ba96c;
        case 0x5ba970u: goto label_5ba970;
        case 0x5ba974u: goto label_5ba974;
        case 0x5ba978u: goto label_5ba978;
        case 0x5ba97cu: goto label_5ba97c;
        case 0x5ba980u: goto label_5ba980;
        case 0x5ba984u: goto label_5ba984;
        case 0x5ba988u: goto label_5ba988;
        case 0x5ba98cu: goto label_5ba98c;
        case 0x5ba990u: goto label_5ba990;
        case 0x5ba994u: goto label_5ba994;
        case 0x5ba998u: goto label_5ba998;
        case 0x5ba99cu: goto label_5ba99c;
        default: break;
    }

    ctx->pc = 0x5ba910u;

label_5ba910:
    // 0x5ba910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ba910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5ba914:
    // 0x5ba914: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ba914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5ba918:
    // 0x5ba918: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ba918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5ba91c:
    // 0x5ba91c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5ba91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_5ba920:
    // 0x5ba920: 0x2451e390  addiu       $s1, $v0, -0x1C70
    ctx->pc = 0x5ba920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
label_5ba924:
    // 0x5ba924: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5ba924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5ba928:
    // 0x5ba928: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ba928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ba92c:
    // 0x5ba92c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ba92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5ba930:
    // 0x5ba930: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x5ba930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5ba934:
    // 0x5ba934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5ba938:
    // 0x5ba938: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x5ba938u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ba93c:
    // 0x5ba93c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ba93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5ba940:
    // 0x5ba940: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5ba940u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5ba944:
    // 0x5ba944: 0xc16ea68  jal         func_5BA9A0
label_5ba948:
    if (ctx->pc == 0x5BA948u) {
        ctx->pc = 0x5BA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA944u;
        // 0x5ba948: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA94Cu;
        goto label_5ba94c;
    }
    ctx->pc = 0x5BA944u;
    SET_GPR_U32(ctx, 31, 0x5BA94Cu);
    ctx->pc = 0x5BA948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA944u;
    // 0x5ba948: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x5BA944u, 0x5BA94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA94Cu;
label_5ba94c:
    // 0x5ba94c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_5ba950:
    if (ctx->pc == 0x5BA950u) {
        ctx->pc = 0x5BA950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA94Cu;
        // 0x5ba950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA954u;
        goto label_5ba954;
    }
    ctx->pc = 0x5BA94Cu;
    {
        const bool branch_taken_0x5ba94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA94Cu;
        // 0x5ba950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba94c) {
            ctx->pc = 0x5BA978u;
            goto label_5ba978;
        }
    }
    ctx->pc = 0x5BA954u;
label_5ba954:
    // 0x5ba954: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5ba954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ba958:
    // 0x5ba958: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5ba958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_5ba95c:
    // 0x5ba95c: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x5ba95cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5ba960:
    // 0x5ba960: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x5ba960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_5ba964:
    // 0x5ba964: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5ba964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5ba968:
    // 0x5ba968: 0x60f809  jalr        $v1
label_5ba96c:
    if (ctx->pc == 0x5BA96Cu) {
        ctx->pc = 0x5BA970u;
        goto label_5ba970;
    }
    ctx->pc = 0x5BA968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5BA970u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA968u, 0x5BA970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5BA970u;
label_5ba970:
    // 0x5ba970: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5ba970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ba974:
    // 0x5ba974: 0xa040011f  sb          $zero, 0x11F($v0)
    ctx->pc = 0x5ba974u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 287), (uint8_t)GPR_U32(ctx, 0));
label_5ba978:
    // 0x5ba978: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x5ba978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5ba97c:
    // 0x5ba97c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_5ba980:
    if (ctx->pc == 0x5BA980u) {
        ctx->pc = 0x5BA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA97Cu;
        // 0x5ba980: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA984u;
        goto label_5ba984;
    }
    ctx->pc = 0x5BA97Cu;
    {
        const bool branch_taken_0x5ba97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA97Cu;
        // 0x5ba980: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba97c) {
            ctx->pc = 0x5BA938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba938;
        }
    }
    ctx->pc = 0x5BA984u;
label_5ba984:
    // 0x5ba984: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5ba984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5ba988:
    // 0x5ba988: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5ba988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ba98c:
    // 0x5ba98c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5ba98cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ba990:
    // 0x5ba990: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5ba990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ba994:
    // 0x5ba994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ba998:
    // 0x5ba998: 0x3e00008  jr          $ra
label_5ba99c:
    if (ctx->pc == 0x5BA99Cu) {
        ctx->pc = 0x5BA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA998u;
        // 0x5ba99c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA9A0u;
        goto label_fallthrough_0x5ba998;
    }
    ctx->pc = 0x5BA998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA998u;
        // 0x5ba99c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5ba998:
    ctx->pc = 0x5BA9A0u;
}
