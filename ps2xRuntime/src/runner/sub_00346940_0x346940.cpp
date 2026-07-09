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

// Function: sub_00346940
// Address: 0x346940 - 0x346a88
void sub_00346940_0x346940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346940_0x346940");
#endif

    switch (ctx->pc) {
        case 0x346940u: goto label_346940;
        case 0x346944u: goto label_346944;
        case 0x346948u: goto label_346948;
        case 0x34694cu: goto label_34694c;
        case 0x346950u: goto label_346950;
        case 0x346954u: goto label_346954;
        case 0x346958u: goto label_346958;
        case 0x34695cu: goto label_34695c;
        case 0x346960u: goto label_346960;
        case 0x346964u: goto label_346964;
        case 0x346968u: goto label_346968;
        case 0x34696cu: goto label_34696c;
        case 0x346970u: goto label_346970;
        case 0x346974u: goto label_346974;
        case 0x346978u: goto label_346978;
        case 0x34697cu: goto label_34697c;
        case 0x346980u: goto label_346980;
        case 0x346984u: goto label_346984;
        case 0x346988u: goto label_346988;
        case 0x34698cu: goto label_34698c;
        case 0x346990u: goto label_346990;
        case 0x346994u: goto label_346994;
        case 0x346998u: goto label_346998;
        case 0x34699cu: goto label_34699c;
        case 0x3469a0u: goto label_3469a0;
        case 0x3469a4u: goto label_3469a4;
        case 0x3469a8u: goto label_3469a8;
        case 0x3469acu: goto label_3469ac;
        case 0x3469b0u: goto label_3469b0;
        case 0x3469b4u: goto label_3469b4;
        case 0x3469b8u: goto label_3469b8;
        case 0x3469bcu: goto label_3469bc;
        case 0x3469c0u: goto label_3469c0;
        case 0x3469c4u: goto label_3469c4;
        case 0x3469c8u: goto label_3469c8;
        case 0x3469ccu: goto label_3469cc;
        case 0x3469d0u: goto label_3469d0;
        case 0x3469d4u: goto label_3469d4;
        case 0x3469d8u: goto label_3469d8;
        case 0x3469dcu: goto label_3469dc;
        case 0x3469e0u: goto label_3469e0;
        case 0x3469e4u: goto label_3469e4;
        case 0x3469e8u: goto label_3469e8;
        case 0x3469ecu: goto label_3469ec;
        case 0x3469f0u: goto label_3469f0;
        case 0x3469f4u: goto label_3469f4;
        case 0x3469f8u: goto label_3469f8;
        case 0x3469fcu: goto label_3469fc;
        case 0x346a00u: goto label_346a00;
        case 0x346a04u: goto label_346a04;
        case 0x346a08u: goto label_346a08;
        case 0x346a0cu: goto label_346a0c;
        case 0x346a10u: goto label_346a10;
        case 0x346a14u: goto label_346a14;
        case 0x346a18u: goto label_346a18;
        case 0x346a1cu: goto label_346a1c;
        case 0x346a20u: goto label_346a20;
        case 0x346a24u: goto label_346a24;
        case 0x346a28u: goto label_346a28;
        case 0x346a2cu: goto label_346a2c;
        case 0x346a30u: goto label_346a30;
        case 0x346a34u: goto label_346a34;
        case 0x346a38u: goto label_346a38;
        case 0x346a3cu: goto label_346a3c;
        case 0x346a40u: goto label_346a40;
        case 0x346a44u: goto label_346a44;
        case 0x346a48u: goto label_346a48;
        case 0x346a4cu: goto label_346a4c;
        case 0x346a50u: goto label_346a50;
        case 0x346a54u: goto label_346a54;
        case 0x346a58u: goto label_346a58;
        case 0x346a5cu: goto label_346a5c;
        case 0x346a60u: goto label_346a60;
        case 0x346a64u: goto label_346a64;
        case 0x346a68u: goto label_346a68;
        case 0x346a6cu: goto label_346a6c;
        case 0x346a70u: goto label_346a70;
        case 0x346a74u: goto label_346a74;
        case 0x346a78u: goto label_346a78;
        case 0x346a7cu: goto label_346a7c;
        case 0x346a80u: goto label_346a80;
        case 0x346a84u: goto label_346a84;
        default: break;
    }

    ctx->pc = 0x346940u;

label_346940:
    // 0x346940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x346940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_346944:
    // 0x346944: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x346944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_346948:
    // 0x346948: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x346948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34694c:
    // 0x34694c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34694cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_346950:
    // 0x346950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_346954:
    // 0x346954: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x346954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_346958:
    // 0x346958: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_34695c:
    if (ctx->pc == 0x34695Cu) {
        ctx->pc = 0x34695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346958u;
        // 0x34695c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346960u;
        goto label_346960;
    }
    ctx->pc = 0x346958u;
    {
        const bool branch_taken_0x346958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346958u;
        // 0x34695c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346958) {
            ctx->pc = 0x346968u;
            goto label_346968;
        }
    }
    ctx->pc = 0x346960u;
label_346960:
    // 0x346960: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
label_346964:
    if (ctx->pc == 0x346964u) {
        ctx->pc = 0x346964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346960u;
        // 0x346964: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346968u;
        goto label_346968;
    }
    ctx->pc = 0x346960u;
    {
        const bool branch_taken_0x346960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x346964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346960u;
        // 0x346964: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346960) {
            ctx->pc = 0x3469D4u;
            goto label_3469d4;
        }
    }
    ctx->pc = 0x346968u;
label_346968:
    // 0x346968: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x346968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34696c:
    // 0x34696c: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
label_346970:
    if (ctx->pc == 0x346970u) {
        ctx->pc = 0x346970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34696Cu;
        // 0x346970: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346974u;
        goto label_346974;
    }
    ctx->pc = 0x34696Cu;
    {
        const bool branch_taken_0x34696c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34696c) {
            ctx->pc = 0x346970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34696Cu;
            // 0x346970: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346A30u;
            goto label_346a30;
        }
    }
    ctx->pc = 0x346974u;
label_346974:
    // 0x346974: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x346974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_346978:
    // 0x346978: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_34697c:
    if (ctx->pc == 0x34697Cu) {
        ctx->pc = 0x34697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346978u;
        // 0x34697c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346980u;
        goto label_346980;
    }
    ctx->pc = 0x346978u;
    {
        const bool branch_taken_0x346978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346978u;
        // 0x34697c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346978) {
            ctx->pc = 0x346A2Cu;
            goto label_346a2c;
        }
    }
    ctx->pc = 0x346980u;
label_346980:
    // 0x346980: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x346980u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_346984:
    // 0x346984: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x346984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
label_346988:
    // 0x346988: 0xae2200c8  sw          $v0, 0xC8($s1)
    ctx->pc = 0x346988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 2));
label_34698c:
    // 0x34698c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34698cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_346990:
    // 0x346990: 0xc0d15a6  jal         func_345698
label_346994:
    if (ctx->pc == 0x346994u) {
        ctx->pc = 0x346994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346990u;
        // 0x346994: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346998u;
        goto label_346998;
    }
    ctx->pc = 0x346990u;
    SET_GPR_U32(ctx, 31, 0x346998u);
    ctx->pc = 0x346994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346990u;
    // 0x346994: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346990u, 0x346998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346998u;
label_346998:
    // 0x346998: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_34699c:
    // 0x34699c: 0x8e2600e4  lw          $a2, 0xE4($s1)
    ctx->pc = 0x34699cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
label_3469a0:
    // 0x3469a0: 0x8c47b304  lw          $a3, -0x4CFC($v0)
    ctx->pc = 0x3469a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947588)));
label_3469a4:
    // 0x3469a4: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x3469a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
label_3469a8:
    // 0x3469a8: 0x24a560f0  addiu       $a1, $a1, 0x60F0
    ctx->pc = 0x3469a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24816));
label_3469ac:
    // 0x3469ac: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3469acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3469b0:
    // 0x3469b0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3469b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3469b4:
    // 0x3469b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3469b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3469b8:
    // 0x3469b8: 0x40f809  jalr        $v0
label_3469bc:
    if (ctx->pc == 0x3469BCu) {
        ctx->pc = 0x3469BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469B8u;
        // 0x3469bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3469C0u;
        goto label_3469c0;
    }
    ctx->pc = 0x3469B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3469C0u);
        ctx->pc = 0x3469BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469B8u;
        // 0x3469bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3469B8u, 0x3469C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3469C0u;
label_3469c0:
    // 0x3469c0: 0xae2200cc  sw          $v0, 0xCC($s1)
    ctx->pc = 0x3469c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 2));
label_3469c4:
    // 0x3469c4: 0xc0d159e  jal         func_345678
label_3469c8:
    if (ctx->pc == 0x3469C8u) {
        ctx->pc = 0x3469C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469C4u;
        // 0x3469c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3469CCu;
        goto label_3469cc;
    }
    ctx->pc = 0x3469C4u;
    SET_GPR_U32(ctx, 31, 0x3469CCu);
    ctx->pc = 0x3469C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3469C4u;
    // 0x3469c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x3469C4u, 0x3469CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3469CCu;
label_3469cc:
    // 0x3469cc: 0x10000018  b           . + 4 + (0x18 << 2)
label_3469d0:
    if (ctx->pc == 0x3469D0u) {
        ctx->pc = 0x3469D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469CCu;
        // 0x3469d0: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3469D4u;
        goto label_3469d4;
    }
    ctx->pc = 0x3469CCu;
    {
        const bool branch_taken_0x3469cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3469D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469CCu;
        // 0x3469d0: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3469cc) {
            ctx->pc = 0x346A30u;
            goto label_346a30;
        }
    }
    ctx->pc = 0x3469D4u;
label_3469d4:
    // 0x3469d4: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
label_3469d8:
    if (ctx->pc == 0x3469D8u) {
        ctx->pc = 0x3469D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469D4u;
        // 0x3469d8: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3469DCu;
        goto label_3469dc;
    }
    ctx->pc = 0x3469D4u;
    {
        const bool branch_taken_0x3469d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3469d4) {
            ctx->pc = 0x3469D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3469D4u;
            // 0x3469d8: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346A30u;
            goto label_346a30;
        }
    }
    ctx->pc = 0x3469DCu;
label_3469dc:
    // 0x3469dc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3469dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3469e0:
    // 0x3469e0: 0x8e2300c4  lw          $v1, 0xC4($s1)
    ctx->pc = 0x3469e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_3469e4:
    // 0x3469e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3469e8:
    if (ctx->pc == 0x3469E8u) {
        ctx->pc = 0x3469E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469E4u;
        // 0x3469e8: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3469ECu;
        goto label_3469ec;
    }
    ctx->pc = 0x3469E4u;
    {
        const bool branch_taken_0x3469e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3469E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469E4u;
        // 0x3469e8: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3469e4) {
            ctx->pc = 0x3469F4u;
            goto label_3469f4;
        }
    }
    ctx->pc = 0x3469ECu;
label_3469ec:
    // 0x3469ec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3469ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3469f0:
    // 0x3469f0: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x3469f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
label_3469f4:
    // 0x3469f4: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3469f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_3469f8:
    // 0x3469f8: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x3469f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
label_3469fc:
    // 0x3469fc: 0xc0d15a6  jal         func_345698
label_346a00:
    if (ctx->pc == 0x346A00u) {
        ctx->pc = 0x346A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469FCu;
        // 0x346a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A04u;
        goto label_346a04;
    }
    ctx->pc = 0x3469FCu;
    SET_GPR_U32(ctx, 31, 0x346A04u);
    ctx->pc = 0x346A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3469FCu;
    // 0x346a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x3469FCu, 0x346A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A04u;
label_346a04:
    // 0x346a04: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x346a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_346a08:
    // 0x346a08: 0x8e2500cc  lw          $a1, 0xCC($s1)
    ctx->pc = 0x346a08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_346a0c:
    // 0x346a0c: 0x8c66b304  lw          $a2, -0x4CFC($v1)
    ctx->pc = 0x346a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947588)));
label_346a10:
    // 0x346a10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x346a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_346a14:
    // 0x346a14: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x346a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_346a18:
    // 0x346a18: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x346a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_346a1c:
    // 0x346a1c: 0x60f809  jalr        $v1
label_346a20:
    if (ctx->pc == 0x346A20u) {
        ctx->pc = 0x346A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A1Cu;
        // 0x346a20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A24u;
        goto label_346a24;
    }
    ctx->pc = 0x346A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x346A24u);
        ctx->pc = 0x346A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A1Cu;
        // 0x346a20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346A1Cu, 0x346A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x346A24u;
label_346a24:
    // 0x346a24: 0xc0d159e  jal         func_345678
label_346a28:
    if (ctx->pc == 0x346A28u) {
        ctx->pc = 0x346A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A24u;
        // 0x346a28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A2Cu;
        goto label_346a2c;
    }
    ctx->pc = 0x346A24u;
    SET_GPR_U32(ctx, 31, 0x346A2Cu);
    ctx->pc = 0x346A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A24u;
    // 0x346a28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346A24u, 0x346A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A2Cu;
label_346a2c:
    // 0x346a2c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x346a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_346a30:
    // 0x346a30: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_346a34:
    if (ctx->pc == 0x346A34u) {
        ctx->pc = 0x346A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A30u;
        // 0x346a34: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A38u;
        goto label_346a38;
    }
    ctx->pc = 0x346A30u;
    {
        const bool branch_taken_0x346a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x346a30) {
            ctx->pc = 0x346A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x346A30u;
            // 0x346a34: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346A54u;
            goto label_346a54;
        }
    }
    ctx->pc = 0x346A38u;
label_346a38:
    // 0x346a38: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x346a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_346a3c:
    // 0x346a3c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_346a40:
    if (ctx->pc == 0x346A40u) {
        ctx->pc = 0x346A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A3Cu;
        // 0x346a40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A44u;
        goto label_346a44;
    }
    ctx->pc = 0x346A3Cu;
    {
        const bool branch_taken_0x346a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A3Cu;
        // 0x346a40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346a3c) {
            ctx->pc = 0x346A74u;
            goto label_346a74;
        }
    }
    ctx->pc = 0x346A44u;
label_346a44:
    // 0x346a44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x346a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_346a48:
    // 0x346a48: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_346a4c:
    if (ctx->pc == 0x346A4Cu) {
        ctx->pc = 0x346A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A48u;
        // 0x346a4c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A50u;
        goto label_346a50;
    }
    ctx->pc = 0x346A48u;
    {
        const bool branch_taken_0x346a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x346a48) {
            ctx->pc = 0x346A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x346A48u;
            // 0x346a4c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346A78u;
            goto label_346a78;
        }
    }
    ctx->pc = 0x346A50u;
label_346a50:
    // 0x346a50: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x346a50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_346a54:
    // 0x346a54: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x346a54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
label_346a58:
    // 0x346a58: 0xc0d15a6  jal         func_345698
label_346a5c:
    if (ctx->pc == 0x346A5Cu) {
        ctx->pc = 0x346A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A58u;
        // 0x346a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A60u;
        goto label_346a60;
    }
    ctx->pc = 0x346A58u;
    SET_GPR_U32(ctx, 31, 0x346A60u);
    ctx->pc = 0x346A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A58u;
    // 0x346a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346A58u, 0x346A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A60u;
label_346a60:
    // 0x346a60: 0xc0d18fe  jal         func_3463F8
label_346a64:
    if (ctx->pc == 0x346A64u) {
        ctx->pc = 0x346A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A60u;
        // 0x346a64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A68u;
        goto label_346a68;
    }
    ctx->pc = 0x346A60u;
    SET_GPR_U32(ctx, 31, 0x346A68u);
    ctx->pc = 0x346A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A60u;
    // 0x346a64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3463F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3463F8u, 0x346A60u, 0x346A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A68u;
label_346a68:
    // 0x346a68: 0xc0d159e  jal         func_345678
label_346a6c:
    if (ctx->pc == 0x346A6Cu) {
        ctx->pc = 0x346A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A68u;
        // 0x346a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A70u;
        goto label_346a70;
    }
    ctx->pc = 0x346A68u;
    SET_GPR_U32(ctx, 31, 0x346A70u);
    ctx->pc = 0x346A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A68u;
    // 0x346a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346A68u, 0x346A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A70u;
label_346a70:
    // 0x346a70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x346a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_346a74:
    // 0x346a74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x346a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_346a78:
    // 0x346a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_346a7c:
    // 0x346a7c: 0x3e00008  jr          $ra
label_346a80:
    if (ctx->pc == 0x346A80u) {
        ctx->pc = 0x346A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A7Cu;
        // 0x346a80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346A84u;
        goto label_346a84;
    }
    ctx->pc = 0x346A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346A7Cu;
        // 0x346a80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346A84u;
label_346a84:
    // 0x346a84: 0x0  nop
    ctx->pc = 0x346a84u;
    // NOP
}
