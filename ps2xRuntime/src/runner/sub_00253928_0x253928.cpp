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

// Function: sub_00253928
// Address: 0x253928 - 0x253a10
void sub_00253928_0x253928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253928_0x253928");
#endif

    switch (ctx->pc) {
        case 0x253960u: goto label_253960;
        case 0x253978u: goto label_253978;
        case 0x253990u: goto label_253990;
        case 0x2539a8u: goto label_2539a8;
        case 0x2539c0u: goto label_2539c0;
        case 0x2539ccu: goto label_2539cc;
        case 0x2539f8u: goto label_2539f8;
        default: break;
    }

    ctx->pc = 0x253928u;

    // 0x253928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x253928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25392c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25392cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x253930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x253934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x253934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253938: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x253938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25393c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25393Cu;
    {
        const bool branch_taken_0x25393c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x253940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25393Cu;
        // 0x253940: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25393c) {
            ctx->pc = 0x25394Cu;
            goto label_25394c;
        }
    }
    ctx->pc = 0x253944u;
    // 0x253944: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x253944u;
    {
        const bool branch_taken_0x253944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253944u;
        // 0x253948: 0x26100041  addiu       $s0, $s0, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253944) {
            ctx->pc = 0x2539C0u;
            goto label_2539c0;
        }
    }
    ctx->pc = 0x25394Cu;
label_25394c:
    // 0x25394c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25394cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x253950: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x253950u;
    {
        const bool branch_taken_0x253950 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x253954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253950u;
        // 0x253954: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253950) {
            ctx->pc = 0x253968u;
            goto label_253968;
        }
    }
    ctx->pc = 0x253958u;
    // 0x253958: 0xc094cde  jal         func_253378
    ctx->pc = 0x253958u;
    SET_GPR_U32(ctx, 31, 0x253960u);
    ctx->pc = 0x25395Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253958u;
    // 0x25395c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253378u, 0x253958u, 0x253960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253960u;
label_253960:
    // 0x253960: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x253960u;
    {
        const bool branch_taken_0x253960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253960u;
        // 0x253964: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253960) {
            ctx->pc = 0x2539C0u;
            goto label_2539c0;
        }
    }
    ctx->pc = 0x253968u;
label_253968:
    // 0x253968: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x253968u;
    {
        const bool branch_taken_0x253968 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x25396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253968u;
        // 0x25396c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253968) {
            ctx->pc = 0x253980u;
            goto label_253980;
        }
    }
    ctx->pc = 0x253970u;
    // 0x253970: 0xc094c14  jal         func_253050
    ctx->pc = 0x253970u;
    SET_GPR_U32(ctx, 31, 0x253978u);
    ctx->pc = 0x253974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253970u;
    // 0x253974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253050u, 0x253970u, 0x253978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253978u;
label_253978:
    // 0x253978: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x253978u;
    {
        const bool branch_taken_0x253978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253978u;
        // 0x25397c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253978) {
            ctx->pc = 0x2539C0u;
            goto label_2539c0;
        }
    }
    ctx->pc = 0x253980u;
label_253980:
    // 0x253980: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x253980u;
    {
        const bool branch_taken_0x253980 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x253984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253980u;
        // 0x253984: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253980) {
            ctx->pc = 0x2539B0u;
            goto label_2539b0;
        }
    }
    ctx->pc = 0x253988u;
    // 0x253988: 0xc094e86  jal         func_253A18
    ctx->pc = 0x253988u;
    SET_GPR_U32(ctx, 31, 0x253990u);
    ctx->pc = 0x253A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253A18u, 0x253988u, 0x253990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253990u;
label_253990:
    // 0x253990: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x253990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253994: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x253994u;
    {
        const bool branch_taken_0x253994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x253998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253994u;
        // 0x253998: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253994) {
            ctx->pc = 0x2539A0u;
            goto label_2539a0;
        }
    }
    ctx->pc = 0x25399Cu;
    // 0x25399c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25399cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2539a0:
    // 0x2539a0: 0xc099912  jal         func_266448
    ctx->pc = 0x2539A0u;
    SET_GPR_U32(ctx, 31, 0x2539A8u);
    ctx->pc = 0x266448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266448u, 0x2539A0u, 0x2539A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2539A8u;
label_2539a8:
    // 0x2539a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2539A8u;
    {
        const bool branch_taken_0x2539a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2539ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539A8u;
        // 0x2539ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2539a8) {
            ctx->pc = 0x2539C0u;
            goto label_2539c0;
        }
    }
    ctx->pc = 0x2539B0u;
label_2539b0:
    // 0x2539b0: 0x56220004  bnel        $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2539B0u;
    {
        const bool branch_taken_0x2539b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2539b0) {
            ctx->pc = 0x2539B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2539B0u;
            // 0x2539b4: 0x3c045941  lui         $a0, 0x5941 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2539C4u;
            goto label_2539c4;
        }
    }
    ctx->pc = 0x2539B8u;
    // 0x2539b8: 0xc06335a  jal         func_18CD68
    ctx->pc = 0x2539B8u;
    SET_GPR_U32(ctx, 31, 0x2539C0u);
    ctx->pc = 0x18CD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD68u, 0x2539B8u, 0x2539C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2539C0u;
label_2539c0:
    // 0x2539c0: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x2539c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
label_2539c4:
    // 0x2539c4: 0xc063156  jal         func_18C558
    ctx->pc = 0x2539C4u;
    SET_GPR_U32(ctx, 31, 0x2539CCu);
    ctx->pc = 0x2539C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2539C4u;
    // 0x2539c8: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x2539C4u, 0x2539CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2539CCu;
label_2539cc:
    // 0x2539cc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2539ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2539d0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x2539d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2539d4: 0x24637058  addiu       $v1, $v1, 0x7058
    ctx->pc = 0x2539d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28760));
    // 0x2539d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2539d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2539dc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2539dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2539e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2539e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2539e4: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x2539e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2539e8: 0x24a52120  addiu       $a1, $a1, 0x2120
    ctx->pc = 0x2539e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8480));
    // 0x2539ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2539ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2539f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2539F0u;
    SET_GPR_U32(ctx, 31, 0x2539F8u);
    ctx->pc = 0x2539F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2539F0u;
    // 0x2539f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2539F0u, 0x2539F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2539F8u;
label_2539f8:
    // 0x2539f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2539f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2539fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2539fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253a04: 0x3e00008  jr          $ra
    ctx->pc = 0x253A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A04u;
        // 0x253a08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253A0Cu;
    // 0x253a0c: 0x0  nop
    ctx->pc = 0x253a0cu;
    // NOP
}
