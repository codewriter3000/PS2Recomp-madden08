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

// Function: sub_00285918
// Address: 0x285918 - 0x285a30
void sub_00285918_0x285918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285918_0x285918");
#endif

    switch (ctx->pc) {
        case 0x28596cu: goto label_28596c;
        case 0x285974u: goto label_285974;
        case 0x2859d0u: goto label_2859d0;
        case 0x2859f4u: goto label_2859f4;
        case 0x285a04u: goto label_285a04;
        default: break;
    }

    ctx->pc = 0x285918u;

    // 0x285918: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x285918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x28591c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x28591cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x285920: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x285920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x285924: 0x2782f670  addiu       $v0, $gp, -0x990
    ctx->pc = 0x285924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964848));
    // 0x285928: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x285928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x28592c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x28592cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285930: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x285930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x285934: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x285934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x285938: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x285938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x28593c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28593cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285940: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x285940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x285944: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x285944u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285948: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x285948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x28594c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x28594cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285950: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x285950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x285954: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x285954u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285958: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x285958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x28595c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x28595cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285960: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x285960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285964: 0xc19471a  jal         func_651C68
    ctx->pc = 0x285964u;
    SET_GPR_U32(ctx, 31, 0x28596Cu);
    ctx->pc = 0x285968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285964u;
    // 0x285968: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x285964u, 0x28596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28596Cu;
label_28596c:
    // 0x28596c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28596Cu;
    SET_GPR_U32(ctx, 31, 0x285974u);
    ctx->pc = 0x285970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28596Cu;
    // 0x285970: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28596Cu, 0x285974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285974u;
label_285974:
    // 0x285974: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x285974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x285978: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x285978u;
    {
        const bool branch_taken_0x285978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285978u;
        // 0x28597c: 0x3c030016  lui         $v1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285978) {
            ctx->pc = 0x2859D4u;
            goto label_2859d4;
        }
    }
    ctx->pc = 0x285980u;
    // 0x285980: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x285980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x285984: 0x24634d20  addiu       $v1, $v1, 0x4D20
    ctx->pc = 0x285984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19744));
    // 0x285988: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x285988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x28598c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x28598cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x285990: 0x24844d48  addiu       $a0, $a0, 0x4D48
    ctx->pc = 0x285990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19784));
    // 0x285994: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x285994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x285998: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x285998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28599c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x28599cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2859a0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x2859a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2859a4: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2859a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2859a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2859a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859ac: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2859acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2859b0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2859b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859b4: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x2859b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x2859b8: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x2859b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2859bc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2859bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2859c0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2859c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859c4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x2859c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859c8: 0xc0a670c  jal         func_299C30
    ctx->pc = 0x2859C8u;
    SET_GPR_U32(ctx, 31, 0x2859D0u);
    ctx->pc = 0x2859CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2859C8u;
    // 0x2859cc: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C30u, 0x2859C8u, 0x2859D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2859D0u;
label_2859d0:
    // 0x2859d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2859d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2859d4:
    // 0x2859d4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2859D4u;
    {
        const bool branch_taken_0x2859d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2859D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2859D4u;
        // 0x2859d8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2859d4) {
            ctx->pc = 0x285A08u;
            goto label_285a08;
        }
    }
    ctx->pc = 0x2859DCu;
    // 0x2859dc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2859dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2859e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2859e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859e4: 0x2610cde8  addiu       $s0, $s0, -0x3218
    ctx->pc = 0x2859e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954472));
    // 0x2859e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2859e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859ec: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2859ECu;
    SET_GPR_U32(ctx, 31, 0x2859F4u);
    ctx->pc = 0x2859F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2859ECu;
    // 0x2859f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2859ECu, 0x2859F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2859F4u;
label_2859f4:
    // 0x2859f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2859f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2859f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2859fc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2859FCu;
    SET_GPR_U32(ctx, 31, 0x285A04u);
    ctx->pc = 0x285A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2859FCu;
    // 0x285a00: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2859FCu, 0x285A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285A04u;
label_285a04:
    // 0x285a04: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x285a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_285a08:
    // 0x285a08: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x285a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x285a0c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x285a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x285a10: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x285a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x285a14: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x285a14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x285a18: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x285a18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x285a1c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x285a1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x285a20: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x285a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x285a24: 0x3e00008  jr          $ra
    ctx->pc = 0x285A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285A24u;
        // 0x285a28: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285A2Cu;
    // 0x285a2c: 0x0  nop
    ctx->pc = 0x285a2cu;
    // NOP
}
