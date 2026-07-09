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

// Function: sub_00252B50
// Address: 0x252b50 - 0x252c20
void sub_00252B50_0x252b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252B50_0x252b50");
#endif

    switch (ctx->pc) {
        case 0x252bb4u: goto label_252bb4;
        case 0x252bd4u: goto label_252bd4;
        case 0x252becu: goto label_252bec;
        case 0x252bfcu: goto label_252bfc;
        default: break;
    }

    ctx->pc = 0x252b50u;

    // 0x252b50: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x252b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x252b54: 0x8f8ae688  lw          $t2, -0x1978($gp)
    ctx->pc = 0x252b54u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252b58: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x252b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x252b5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x252b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x252b60: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x252b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x252b64: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x252b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x252b68: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x252b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x252b6c: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x252b6cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b70: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x252b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x252b74: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x252b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b78: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x252b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x252b7c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x252b7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b80: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x252b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x252b84: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x252b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b88: 0x8d430028  lw          $v1, 0x28($t2)
    ctx->pc = 0x252b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x252b8c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x252b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x252b90: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x252B90u;
    {
        const bool branch_taken_0x252b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x252B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B90u;
        // 0x252b94: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252b90) {
            ctx->pc = 0x252BFCu;
            goto label_252bfc;
        }
    }
    ctx->pc = 0x252B98u;
    // 0x252b98: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252b98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252b9c: 0x25460030  addiu       $a2, $t2, 0x30
    ctx->pc = 0x252b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x252ba0: 0x24a53838  addiu       $a1, $a1, 0x3838
    ctx->pc = 0x252ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14392));
    // 0x252ba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ba8: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x252ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x252bac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252BACu;
    SET_GPR_U32(ctx, 31, 0x252BB4u);
    ctx->pc = 0x252BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BACu;
    // 0x252bb0: 0xa54b0034  sh          $t3, 0x34($t2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 10), 52), (uint16_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252BACu, 0x252BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BB4u;
label_252bb4:
    // 0x252bb4: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x252bb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x252bb8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252bbc: 0x8fa800c0  lw          $t0, 0xC0($sp)
    ctx->pc = 0x252bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x252bc0: 0x24a53858  addiu       $a1, $a1, 0x3858
    ctx->pc = 0x252bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14424));
    // 0x252bc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252bc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x252bc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252bcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252BCCu;
    SET_GPR_U32(ctx, 31, 0x252BD4u);
    ctx->pc = 0x252BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BCCu;
    // 0x252bd0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252BCCu, 0x252BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BD4u;
label_252bd4:
    // 0x252bd4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x252BD4u;
    {
        const bool branch_taken_0x252bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252bd4) {
            ctx->pc = 0x252BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x252BD4u;
            // 0x252bd8: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x252C00u;
            goto label_252c00;
        }
    }
    ctx->pc = 0x252BDCu;
    // 0x252bdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x252bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252be0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x252be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252be4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x252BE4u;
    SET_GPR_U32(ctx, 31, 0x252BECu);
    ctx->pc = 0x252BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BE4u;
    // 0x252be8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x252BE4u, 0x252BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BECu;
label_252bec:
    // 0x252bec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x252becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252bf0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x252bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252bf4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x252BF4u;
    SET_GPR_U32(ctx, 31, 0x252BFCu);
    ctx->pc = 0x252BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BF4u;
    // 0x252bf8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x252BF4u, 0x252BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BFCu;
label_252bfc:
    // 0x252bfc: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x252bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_252c00:
    // 0x252c00: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x252c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x252c04: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x252c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x252c08: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x252c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x252c0c: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x252c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x252c10: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x252c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x252c14: 0x3e00008  jr          $ra
    ctx->pc = 0x252C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C14u;
        // 0x252c18: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252C1Cu;
    // 0x252c1c: 0x0  nop
    ctx->pc = 0x252c1cu;
    // NOP
}
