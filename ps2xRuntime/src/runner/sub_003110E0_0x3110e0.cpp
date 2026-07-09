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

// Function: sub_003110E0
// Address: 0x3110e0 - 0x3111b0
void sub_003110E0_0x3110e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003110E0_0x3110e0");
#endif

    switch (ctx->pc) {
        case 0x311138u: goto label_311138;
        case 0x311168u: goto label_311168;
        default: break;
    }

    ctx->pc = 0x3110e0u;

    // 0x3110e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3110e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3110e4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3110e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3110e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3110e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3110ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3110ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3110f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3110f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3110f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3110f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3110f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3110f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3110fc: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x3110fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x311100: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x311100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x311104: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x311104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x311108: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x311108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x31110c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31110cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x311110: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x311110u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x311114: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x311114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x311118: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x311118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31111c: 0x18600019  blez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x31111Cu;
    {
        const bool branch_taken_0x31111c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x311120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31111Cu;
        // 0x311120: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31111c) {
            ctx->pc = 0x311184u;
            goto label_311184;
        }
    }
    ctx->pc = 0x311124u;
    // 0x311124: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x311124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311128: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x311128u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31112c: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x31112cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    // 0x311130: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x311130u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    // 0x311134: 0x2272021  addu        $a0, $s1, $a3
    ctx->pc = 0x311134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_311138:
    // 0x311138: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x311138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x31113c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x31113cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x311140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x311140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x311144: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x311144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x311148: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x311148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31114c: 0x54760007  bnel        $v1, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x31114Cu;
    {
        const bool branch_taken_0x31114c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x31114c) {
            ctx->pc = 0x311150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31114Cu;
            // 0x311150: 0x8e470004  lw          $a3, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31116Cu;
            goto label_31116c;
        }
    }
    ctx->pc = 0x311154u;
    // 0x311154: 0x8ea43128  lw          $a0, 0x3128($s5)
    ctx->pc = 0x311154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12584)));
    // 0x311158: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x311158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x31115c: 0x8e871628  lw          $a3, 0x1628($s4)
    ctx->pc = 0x31115cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5672)));
    // 0x311160: 0xc0bbed4  jal         func_2EFB50
    ctx->pc = 0x311160u;
    SET_GPR_U32(ctx, 31, 0x311168u);
    ctx->pc = 0x311164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311160u;
    // 0x311164: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFB50u, 0x311160u, 0x311168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311168u;
label_311168:
    // 0x311168: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x311168u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_31116c:
    // 0x31116c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31116cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x311170: 0x2271821  addu        $v1, $s1, $a3
    ctx->pc = 0x311170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x311174: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x311174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x311178: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x311178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31117c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x31117Cu;
    {
        const bool branch_taken_0x31117c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x311180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31117Cu;
        // 0x311180: 0x2272021  addu        $a0, $s1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31117c) {
            ctx->pc = 0x311138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311138;
        }
    }
    ctx->pc = 0x311184u;
label_311184:
    // 0x311184: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x311184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x311188: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x311188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31118c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x31118cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x311190: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x311190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x311194: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x311194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x311198: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x311198u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31119c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x31119cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3111a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3111a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3111a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3111A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3111A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3111A4u;
        // 0x3111a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3111A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3111ACu;
    // 0x3111ac: 0x0  nop
    ctx->pc = 0x3111acu;
    // NOP
}
