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

// Function: sub_00251388
// Address: 0x251388 - 0x251420
void sub_00251388_0x251388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251388_0x251388");
#endif

    switch (ctx->pc) {
        case 0x2513b4u: goto label_2513b4;
        case 0x2513c8u: goto label_2513c8;
        case 0x2513e0u: goto label_2513e0;
        case 0x2513f4u: goto label_2513f4;
        case 0x251400u: goto label_251400;
        default: break;
    }

    ctx->pc = 0x251388u;

    // 0x251388: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x251388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25138c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25138cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x251390: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x251390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x251394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251398: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x251398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25139c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25139cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2513a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2513a4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2513a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2513a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2513ac: 0xc0940b2  jal         func_2502C8
    ctx->pc = 0x2513ACu;
    SET_GPR_U32(ctx, 31, 0x2513B4u);
    ctx->pc = 0x2513B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2513ACu;
    // 0x2513b0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502C8u, 0x2513ACu, 0x2513B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2513B4u;
label_2513b4:
    // 0x2513b4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2513B4u;
    {
        const bool branch_taken_0x2513b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2513B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513B4u;
        // 0x2513b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2513b4) {
            ctx->pc = 0x2513D0u;
            goto label_2513d0;
        }
    }
    ctx->pc = 0x2513BCu;
    // 0x2513bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2513bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513c0: 0xc0940be  jal         func_2502F8
    ctx->pc = 0x2513C0u;
    SET_GPR_U32(ctx, 31, 0x2513C8u);
    ctx->pc = 0x2513C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2513C0u;
    // 0x2513c4: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502F8u, 0x2513C0u, 0x2513C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2513C8u;
label_2513c8:
    // 0x2513c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2513c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2513cc: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x2513ccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2513d0:
    // 0x2513d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2513d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2513d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513d8: 0xc0944ba  jal         func_2512E8
    ctx->pc = 0x2513D8u;
    SET_GPR_U32(ctx, 31, 0x2513E0u);
    ctx->pc = 0x2513DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2513D8u;
    // 0x2513dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2512E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2512E8u, 0x2513D8u, 0x2513E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2513E0u;
label_2513e0:
    // 0x2513e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2513e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2513e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2513e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513ec: 0xc09447c  jal         func_2511F0
    ctx->pc = 0x2513ECu;
    SET_GPR_U32(ctx, 31, 0x2513F4u);
    ctx->pc = 0x2513F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2513ECu;
    // 0x2513f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511F0u, 0x2513ECu, 0x2513F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2513F4u;
label_2513f4:
    // 0x2513f4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2513f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2513f8: 0xc09449a  jal         func_251268
    ctx->pc = 0x2513F8u;
    SET_GPR_U32(ctx, 31, 0x251400u);
    ctx->pc = 0x2513FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2513F8u;
    // 0x2513fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251268u, 0x2513F8u, 0x251400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251400u;
label_251400:
    // 0x251400: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x251400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x251404: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x251404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x251408: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x251408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25140c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25140cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x251410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251414: 0x3e00008  jr          $ra
    ctx->pc = 0x251414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251414u;
        // 0x251418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25141Cu;
    // 0x25141c: 0x0  nop
    ctx->pc = 0x25141cu;
    // NOP
}
