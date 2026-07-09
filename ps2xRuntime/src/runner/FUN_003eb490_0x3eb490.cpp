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

// Function: FUN_003eb490
// Address: 0x3eb490 - 0x3eb5b0
void FUN_003eb490_0x3eb490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003eb490_0x3eb490");
#endif

    switch (ctx->pc) {
        case 0x3eb4c8u: goto label_3eb4c8;
        case 0x3eb4d8u: goto label_3eb4d8;
        case 0x3eb4f8u: goto label_3eb4f8;
        case 0x3eb548u: goto label_3eb548;
        default: break;
    }

    ctx->pc = 0x3eb490u;

    // 0x3eb490: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3eb490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3eb494: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3eb494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3eb498: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3eb498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3eb49c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3eb49cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb4a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3eb4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3eb4a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3eb4a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb4a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3eb4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3eb4ac: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3eb4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3eb4b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3eb4b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb4b4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3eb4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3eb4b8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3eb4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3eb4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eb4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eb4c0: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3EB4C0u;
    SET_GPR_U32(ctx, 31, 0x3EB4C8u);
    ctx->pc = 0x3EB4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB4C0u;
    // 0x3eb4c4: 0x26350228  addiu       $s5, $s1, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3EB4C0u, 0x3EB4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB4C8u;
label_3eb4c8:
    // 0x3eb4c8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3eb4c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb4cc: 0x8e220248  lw          $v0, 0x248($s1)
    ctx->pc = 0x3eb4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x3eb4d0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x3eb4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3eb4d4: 0x0  nop
    ctx->pc = 0x3eb4d4u;
    // NOP
label_3eb4d8:
    // 0x3eb4d8: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x3eb4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3eb4dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3eb4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb4e0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x3eb4e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x3eb4e4: 0x26360228  addiu       $s6, $s1, 0x228
    ctx->pc = 0x3eb4e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 552));
    // 0x3eb4e8: 0x102180  sll         $a0, $s0, 6
    ctx->pc = 0x3eb4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x3eb4ec: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x3eb4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x3eb4f0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3EB4F0u;
    SET_GPR_U32(ctx, 31, 0x3EB4F8u);
    ctx->pc = 0x3EB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB4F0u;
    // 0x3eb4f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3EB4F0u, 0x3EB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB4F8u;
label_3eb4f8:
    // 0x3eb4f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EB4F8u;
    {
        const bool branch_taken_0x3eb4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB4F8u;
        // 0x3eb4fc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb4f8) {
            ctx->pc = 0x3EB520u;
            goto label_3eb520;
        }
    }
    ctx->pc = 0x3EB500u;
    // 0x3eb500: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x3eb500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3eb504: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x3eb504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x3eb508: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3eb508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3eb50c: 0x2831823  subu        $v1, $s4, $v1
    ctx->pc = 0x3eb50cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x3eb510: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EB510u;
    {
        const bool branch_taken_0x3eb510 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x3EB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB510u;
        // 0x3eb514: 0x2a420008  slti        $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb510) {
            ctx->pc = 0x3EB524u;
            goto label_3eb524;
        }
    }
    ctx->pc = 0x3EB518u;
    // 0x3eb518: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3EB518u;
    {
        const bool branch_taken_0x3eb518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB518u;
        // 0x3eb51c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb518) {
            ctx->pc = 0x3EB588u;
            goto label_3eb588;
        }
    }
    ctx->pc = 0x3EB520u;
label_3eb520:
    // 0x3eb520: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x3eb520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
label_3eb524:
    // 0x3eb524: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3EB524u;
    {
        const bool branch_taken_0x3eb524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB524u;
        // 0x3eb528: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb524) {
            ctx->pc = 0x3EB4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eb4d8;
        }
    }
    ctx->pc = 0x3EB52Cu;
    // 0x3eb52c: 0x8e240248  lw          $a0, 0x248($s1)
    ctx->pc = 0x3eb52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x3eb530: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3eb530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb534: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3eb534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3eb538: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x3eb538u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x3eb53c: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x3eb53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x3eb540: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EB540u;
    SET_GPR_U32(ctx, 31, 0x3EB548u);
    ctx->pc = 0x3EB544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB540u;
    // 0x3eb544: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EB540u, 0x3EB548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB548u;
label_3eb548:
    // 0x3eb548: 0x8e240248  lw          $a0, 0x248($s1)
    ctx->pc = 0x3eb548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x3eb54c: 0x26867530  addiu       $a2, $s4, 0x7530
    ctx->pc = 0x3eb54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 30000));
    // 0x3eb550: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3eb550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3eb554: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3eb554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb558: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3eb558u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3eb55c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3eb55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x3eb560: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x3eb560u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x3eb564: 0x8e230248  lw          $v1, 0x248($s1)
    ctx->pc = 0x3eb564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x3eb568: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x3eb568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3eb56c: 0xa4282a  slt         $a1, $a1, $a0
    ctx->pc = 0x3eb56cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3eb570: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x3eb570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x3eb574: 0x85180b  movn        $v1, $a0, $a1
    ctx->pc = 0x3eb574u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x3eb578: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x3eb578u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x3eb57c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x3eb57cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3eb580: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x3eb580u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3eb584: 0xae240248  sw          $a0, 0x248($s1)
    ctx->pc = 0x3eb584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 584), GPR_U32(ctx, 4));
label_3eb588:
    // 0x3eb588: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3eb588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3eb58c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3eb58cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3eb590: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3eb590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3eb594: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3eb594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3eb598: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3eb598u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3eb59c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3eb59cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3eb5a0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3eb5a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3eb5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eb5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eb5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB5A8u;
        // 0x3eb5ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB5B0u;
}
