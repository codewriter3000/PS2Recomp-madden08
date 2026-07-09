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

// Function: sub_007927A0
// Address: 0x7927a0 - 0x792848
void sub_007927A0_0x7927a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007927A0_0x7927a0");
#endif

    switch (ctx->pc) {
        case 0x7927ccu: goto label_7927cc;
        case 0x7927d4u: goto label_7927d4;
        case 0x792810u: goto label_792810;
        case 0x792828u: goto label_792828;
        default: break;
    }

    ctx->pc = 0x7927a0u;

    // 0x7927a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7927a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7927a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7927a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7927a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7927a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7927ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7927acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7927b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7927b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7927b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7927b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7927b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7927b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7927bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7927bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7927c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7927c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7927c4: 0xc1e4a26  jal         func_792898
    ctx->pc = 0x7927C4u;
    SET_GPR_U32(ctx, 31, 0x7927CCu);
    ctx->pc = 0x7927C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7927C4u;
    // 0x7927c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792898u, 0x7927C4u, 0x7927CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7927CCu;
label_7927cc:
    // 0x7927cc: 0xc1e4a12  jal         func_792848
    ctx->pc = 0x7927CCu;
    SET_GPR_U32(ctx, 31, 0x7927D4u);
    ctx->pc = 0x7927D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7927CCu;
    // 0x7927d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792848u, 0x7927CCu, 0x7927D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7927D4u;
label_7927d4:
    // 0x7927d4: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7927D4u;
    {
        const bool branch_taken_0x7927d4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7927D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7927D4u;
        // 0x7927d8: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7927d4) {
            ctx->pc = 0x792800u;
            goto label_792800;
        }
    }
    ctx->pc = 0x7927DCu;
    // 0x7927dc: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x7927dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x7927e0: 0x8c4403d0  lw          $a0, 0x3D0($v0)
    ctx->pc = 0x7927e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 976)));
    // 0x7927e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7927e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7927e8: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7927E8u;
    {
        const bool branch_taken_0x7927e8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7927ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7927E8u;
        // 0x7927ec: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7927e8) {
            ctx->pc = 0x792800u;
            goto label_792800;
        }
    }
    ctx->pc = 0x7927F0u;
    // 0x7927f0: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7927f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7927f4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7927f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7927f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7927F8u;
    {
        const bool branch_taken_0x7927f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7927FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7927F8u;
        // 0x7927fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7927f8) {
            ctx->pc = 0x792808u;
            goto label_792808;
        }
    }
    ctx->pc = 0x792800u;
label_792800:
    // 0x792800: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x792800u;
    {
        const bool branch_taken_0x792800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792800u;
        // 0x792804: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792800) {
            ctx->pc = 0x792828u;
            goto label_792828;
        }
    }
    ctx->pc = 0x792808u;
label_792808:
    // 0x792808: 0xc1e6ad6  jal         func_79AB58
    ctx->pc = 0x792808u;
    SET_GPR_U32(ctx, 31, 0x792810u);
    ctx->pc = 0x79280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792808u;
    // 0x79280c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB58u, 0x792808u, 0x792810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792810u;
label_792810:
    // 0x792810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x792810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792814: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x792814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792818: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x792818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79281c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x79281cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792820: 0xc1e56a0  jal         func_795A80
    ctx->pc = 0x792820u;
    SET_GPR_U32(ctx, 31, 0x792828u);
    ctx->pc = 0x792824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792820u;
    // 0x792824: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795A80u, 0x792820u, 0x792828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792828u;
label_792828:
    // 0x792828: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x792828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79282c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79282cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x792830: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x792830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x792834: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x792834u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x792838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x792838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79283c: 0x3e00008  jr          $ra
    ctx->pc = 0x79283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79283Cu;
        // 0x792840: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79283Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792844u;
    // 0x792844: 0x0  nop
    ctx->pc = 0x792844u;
    // NOP
}
