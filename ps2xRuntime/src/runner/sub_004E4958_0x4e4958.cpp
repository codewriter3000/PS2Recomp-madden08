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

// Function: sub_004E4958
// Address: 0x4e4958 - 0x4e4a30
void sub_004E4958_0x4e4958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E4958_0x4e4958");
#endif

    switch (ctx->pc) {
        case 0x4e49b8u: goto label_4e49b8;
        case 0x4e49c0u: goto label_4e49c0;
        case 0x4e49dcu: goto label_4e49dc;
        case 0x4e49f0u: goto label_4e49f0;
        default: break;
    }

    ctx->pc = 0x4e4958u;

    // 0x4e4958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e4958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e495c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e495cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e4960: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e4960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e4964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e4964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4968: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e4968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e496c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4e496cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e4970: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e4970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e4974: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x4e4974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x4e4978: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x4e4978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x4e497c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4E497Cu;
    {
        const bool branch_taken_0x4e497c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E497Cu;
        // 0x4e4980: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e497c) {
            ctx->pc = 0x4E4A10u;
            goto label_4e4a10;
        }
    }
    ctx->pc = 0x4E4984u;
    // 0x4e4984: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4e4984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4e4988: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4e4988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4e498c: 0x24421270  addiu       $v0, $v0, 0x1270
    ctx->pc = 0x4e498cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4720));
    // 0x4e4990: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e4990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e4994: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e4994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e4998: 0x800008  jr          $a0
    ctx->pc = 0x4E4998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E49A0u: goto label_4e49a0;
            case 0x4E49CCu: goto label_4e49cc;
            case 0x4E49E8u: goto label_4e49e8;
            case 0x4E4A10u: goto label_4e4a10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4998u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E49A0u;
label_4e49a0:
    // 0x4e49a0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4e49a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e49a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e49a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e49a8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x4e49a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4e49ac: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x4e49acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4e49b0: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x4E49B0u;
    SET_GPR_U32(ctx, 31, 0x4E49B8u);
    ctx->pc = 0x4E49B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E49B0u;
    // 0x4e49b4: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x4E49B0u, 0x4E49B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E49B8u;
label_4e49b8:
    // 0x4e49b8: 0xc182720  jal         func_609C80
    ctx->pc = 0x4E49B8u;
    SET_GPR_U32(ctx, 31, 0x4E49C0u);
    ctx->pc = 0x4E49BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E49B8u;
    // 0x4e49bc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x4E49B8u, 0x4E49C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E49C0u;
label_4e49c0:
    // 0x4e49c0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4e49c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e49c4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E49C4u;
    {
        const bool branch_taken_0x4e49c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e49c4) {
            ctx->pc = 0x4E49D4u;
            goto label_4e49d4;
        }
    }
    ctx->pc = 0x4E49CCu;
label_4e49cc:
    // 0x4e49cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E49CCu;
    {
        const bool branch_taken_0x4e49cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E49D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E49CCu;
        // 0x4e49d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e49cc) {
            ctx->pc = 0x4E4A14u;
            goto label_4e4a14;
        }
    }
    ctx->pc = 0x4E49D4u;
label_4e49d4:
    // 0x4e49d4: 0xc182720  jal         func_609C80
    ctx->pc = 0x4E49D4u;
    SET_GPR_U32(ctx, 31, 0x4E49DCu);
    ctx->pc = 0x4E49D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E49D4u;
    // 0x4e49d8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x4E49D4u, 0x4E49DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E49DCu;
label_4e49dc:
    // 0x4e49dc: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x4e49dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x4e49e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4E49E0u;
    {
        const bool branch_taken_0x4e49e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E49E0u;
        // 0x4e49e4: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e49e0) {
            ctx->pc = 0x4E4A14u;
            goto label_4e4a14;
        }
    }
    ctx->pc = 0x4E49E8u;
label_4e49e8:
    // 0x4e49e8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E49E8u;
    SET_GPR_U32(ctx, 31, 0x4E49F0u);
    ctx->pc = 0x4E49ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E49E8u;
    // 0x4e49ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E49E8u, 0x4E49F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E49F0u;
label_4e49f0:
    // 0x4e49f0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E49F0u;
    {
        const bool branch_taken_0x4e49f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E49F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E49F0u;
        // 0x4e49f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e49f0) {
            ctx->pc = 0x4E4A18u;
            goto label_4e4a18;
        }
    }
    ctx->pc = 0x4E49F8u;
    // 0x4e49f8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e49f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e49fc: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4e49fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4e4a00: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e4a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e4a04: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4e4a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4e4a08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E4A08u;
    {
        const bool branch_taken_0x4e4a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4A08u;
        // 0x4e4a0c: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4a08) {
            ctx->pc = 0x4E4A14u;
            goto label_4e4a14;
        }
    }
    ctx->pc = 0x4E4A10u;
label_4e4a10:
    // 0x4e4a10: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4e4a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e4a14:
    // 0x4e4a14: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4e4a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e4a18:
    // 0x4e4a18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e4a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e4a1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e4a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4a20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e4a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e4a24: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4A24u;
        // 0x4e4a28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4A2Cu;
    // 0x4e4a2c: 0x0  nop
    ctx->pc = 0x4e4a2cu;
    // NOP
}
