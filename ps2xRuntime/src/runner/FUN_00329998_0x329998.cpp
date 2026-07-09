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

// Function: FUN_00329998
// Address: 0x329998 - 0x329b50
void FUN_00329998_0x329998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329998_0x329998");
#endif

    switch (ctx->pc) {
        case 0x329998u: goto label_329998;
        case 0x32999cu: goto label_32999c;
        case 0x3299a0u: goto label_3299a0;
        case 0x3299a4u: goto label_3299a4;
        case 0x3299a8u: goto label_3299a8;
        case 0x3299acu: goto label_3299ac;
        case 0x3299b0u: goto label_3299b0;
        case 0x3299b4u: goto label_3299b4;
        case 0x3299b8u: goto label_3299b8;
        case 0x3299bcu: goto label_3299bc;
        case 0x3299c0u: goto label_3299c0;
        case 0x3299c4u: goto label_3299c4;
        case 0x3299c8u: goto label_3299c8;
        case 0x3299ccu: goto label_3299cc;
        case 0x3299d0u: goto label_3299d0;
        case 0x3299d4u: goto label_3299d4;
        case 0x3299d8u: goto label_3299d8;
        case 0x3299dcu: goto label_3299dc;
        case 0x3299e0u: goto label_3299e0;
        case 0x3299e4u: goto label_3299e4;
        case 0x3299e8u: goto label_3299e8;
        case 0x3299ecu: goto label_3299ec;
        case 0x3299f0u: goto label_3299f0;
        case 0x3299f4u: goto label_3299f4;
        case 0x3299f8u: goto label_3299f8;
        case 0x3299fcu: goto label_3299fc;
        case 0x329a00u: goto label_329a00;
        case 0x329a04u: goto label_329a04;
        case 0x329a08u: goto label_329a08;
        case 0x329a0cu: goto label_329a0c;
        case 0x329a10u: goto label_329a10;
        case 0x329a14u: goto label_329a14;
        case 0x329a18u: goto label_329a18;
        case 0x329a1cu: goto label_329a1c;
        case 0x329a20u: goto label_329a20;
        case 0x329a24u: goto label_329a24;
        case 0x329a28u: goto label_329a28;
        case 0x329a2cu: goto label_329a2c;
        case 0x329a30u: goto label_329a30;
        case 0x329a34u: goto label_329a34;
        case 0x329a38u: goto label_329a38;
        case 0x329a3cu: goto label_329a3c;
        case 0x329a40u: goto label_329a40;
        case 0x329a44u: goto label_329a44;
        case 0x329a48u: goto label_329a48;
        case 0x329a4cu: goto label_329a4c;
        case 0x329a50u: goto label_329a50;
        case 0x329a54u: goto label_329a54;
        case 0x329a58u: goto label_329a58;
        case 0x329a5cu: goto label_329a5c;
        case 0x329a60u: goto label_329a60;
        case 0x329a64u: goto label_329a64;
        case 0x329a68u: goto label_329a68;
        case 0x329a6cu: goto label_329a6c;
        case 0x329a70u: goto label_329a70;
        case 0x329a74u: goto label_329a74;
        case 0x329a78u: goto label_329a78;
        case 0x329a7cu: goto label_329a7c;
        case 0x329a80u: goto label_329a80;
        case 0x329a84u: goto label_329a84;
        case 0x329a88u: goto label_329a88;
        case 0x329a8cu: goto label_329a8c;
        case 0x329a90u: goto label_329a90;
        case 0x329a94u: goto label_329a94;
        case 0x329a98u: goto label_329a98;
        case 0x329a9cu: goto label_329a9c;
        case 0x329aa0u: goto label_329aa0;
        case 0x329aa4u: goto label_329aa4;
        case 0x329aa8u: goto label_329aa8;
        case 0x329aacu: goto label_329aac;
        case 0x329ab0u: goto label_329ab0;
        case 0x329ab4u: goto label_329ab4;
        case 0x329ab8u: goto label_329ab8;
        case 0x329abcu: goto label_329abc;
        case 0x329ac0u: goto label_329ac0;
        case 0x329ac4u: goto label_329ac4;
        case 0x329ac8u: goto label_329ac8;
        case 0x329accu: goto label_329acc;
        case 0x329ad0u: goto label_329ad0;
        case 0x329ad4u: goto label_329ad4;
        case 0x329ad8u: goto label_329ad8;
        case 0x329adcu: goto label_329adc;
        case 0x329ae0u: goto label_329ae0;
        case 0x329ae4u: goto label_329ae4;
        case 0x329ae8u: goto label_329ae8;
        case 0x329aecu: goto label_329aec;
        case 0x329af0u: goto label_329af0;
        case 0x329af4u: goto label_329af4;
        case 0x329af8u: goto label_329af8;
        case 0x329afcu: goto label_329afc;
        case 0x329b00u: goto label_329b00;
        case 0x329b04u: goto label_329b04;
        case 0x329b08u: goto label_329b08;
        case 0x329b0cu: goto label_329b0c;
        case 0x329b10u: goto label_329b10;
        case 0x329b14u: goto label_329b14;
        case 0x329b18u: goto label_329b18;
        case 0x329b1cu: goto label_329b1c;
        case 0x329b20u: goto label_329b20;
        case 0x329b24u: goto label_329b24;
        case 0x329b28u: goto label_329b28;
        case 0x329b2cu: goto label_329b2c;
        case 0x329b30u: goto label_329b30;
        case 0x329b34u: goto label_329b34;
        case 0x329b38u: goto label_329b38;
        case 0x329b3cu: goto label_329b3c;
        case 0x329b40u: goto label_329b40;
        case 0x329b44u: goto label_329b44;
        case 0x329b48u: goto label_329b48;
        case 0x329b4cu: goto label_329b4c;
        default: break;
    }

    ctx->pc = 0x329998u;

label_329998:
    // 0x329998: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x329998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_32999c:
    // 0x32999c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x32999cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3299a0:
    // 0x3299a0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3299a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3299a4:
    // 0x3299a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3299a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3299a8:
    // 0x3299a8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3299a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3299ac:
    // 0x3299ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3299acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3299b0:
    // 0x3299b0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3299b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3299b4:
    // 0x3299b4: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x3299b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_3299b8:
    // 0x3299b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3299b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3299bc:
    // 0x3299bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3299bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3299c0:
    // 0x3299c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3299c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3299c4:
    // 0x3299c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3299c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3299c8:
    // 0x3299c8: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x3299c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_3299cc:
    // 0x3299cc: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3299ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3299d0:
    // 0x3299d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3299d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3299d4:
    // 0x3299d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3299d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3299d8:
    // 0x3299d8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_3299dc:
    if (ctx->pc == 0x3299DCu) {
        ctx->pc = 0x3299DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299D8u;
        // 0x3299dc: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3299E0u;
        goto label_3299e0;
    }
    ctx->pc = 0x3299D8u;
    {
        const bool branch_taken_0x3299d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3299DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299D8u;
        // 0x3299dc: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3299d8) {
            ctx->pc = 0x3299F0u;
            goto label_3299f0;
        }
    }
    ctx->pc = 0x3299E0u;
label_3299e0:
    // 0x3299e0: 0xc0c714e  jal         func_31C538
label_3299e4:
    if (ctx->pc == 0x3299E4u) {
        ctx->pc = 0x3299E8u;
        goto label_3299e8;
    }
    ctx->pc = 0x3299E0u;
    SET_GPR_U32(ctx, 31, 0x3299E8u);
    ctx->pc = 0x31C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C538u, 0x3299E0u, 0x3299E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3299E8u;
label_3299e8:
    // 0x3299e8: 0x10000050  b           . + 4 + (0x50 << 2)
label_3299ec:
    if (ctx->pc == 0x3299ECu) {
        ctx->pc = 0x3299ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299E8u;
        // 0x3299ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3299F0u;
        goto label_3299f0;
    }
    ctx->pc = 0x3299E8u;
    {
        const bool branch_taken_0x3299e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3299ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299E8u;
        // 0x3299ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3299e8) {
            ctx->pc = 0x329B2Cu;
            goto label_329b2c;
        }
    }
    ctx->pc = 0x3299F0u;
label_3299f0:
    // 0x3299f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3299f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3299f4:
    // 0x3299f4: 0x8c622c90  lw          $v0, 0x2C90($v1)
    ctx->pc = 0x3299f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11408)));
label_3299f8:
    // 0x3299f8: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
label_3299fc:
    if (ctx->pc == 0x3299FCu) {
        ctx->pc = 0x3299FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299F8u;
        // 0x3299fc: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A00u;
        goto label_329a00;
    }
    ctx->pc = 0x3299F8u;
    {
        const bool branch_taken_0x3299f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3299FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299F8u;
        // 0x3299fc: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3299f8) {
            ctx->pc = 0x329AECu;
            goto label_329aec;
        }
    }
    ctx->pc = 0x329A00u;
label_329a00:
    // 0x329a00: 0x96620028  lhu         $v0, 0x28($s3)
    ctx->pc = 0x329a00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329a04:
    // 0x329a04: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_329a08:
    if (ctx->pc == 0x329A08u) {
        ctx->pc = 0x329A0Cu;
        goto label_329a0c;
    }
    ctx->pc = 0x329A04u;
    {
        const bool branch_taken_0x329a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329a04) {
            ctx->pc = 0x329A74u;
            goto label_329a74;
        }
    }
    ctx->pc = 0x329A0Cu;
label_329a0c:
    // 0x329a0c: 0xc0b614a  jal         func_2D8528
label_329a10:
    if (ctx->pc == 0x329A10u) {
        ctx->pc = 0x329A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A0Cu;
        // 0x329a10: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A14u;
        goto label_329a14;
    }
    ctx->pc = 0x329A0Cu;
    SET_GPR_U32(ctx, 31, 0x329A14u);
    ctx->pc = 0x329A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A0Cu;
    // 0x329a10: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329A0Cu, 0x329A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A14u;
label_329a14:
    // 0x329a14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x329a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329a18:
    // 0x329a18: 0x8e720024  lw          $s2, 0x24($s3)
    ctx->pc = 0x329a18u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_329a1c:
    // 0x329a1c: 0x96700028  lhu         $s0, 0x28($s3)
    ctx->pc = 0x329a1cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329a20:
    // 0x329a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329a24:
    // 0x329a24: 0xc0ca318  jal         func_328C60
label_329a28:
    if (ctx->pc == 0x329A28u) {
        ctx->pc = 0x329A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A24u;
        // 0x329a28: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A2Cu;
        goto label_329a2c;
    }
    ctx->pc = 0x329A24u;
    SET_GPR_U32(ctx, 31, 0x329A2Cu);
    ctx->pc = 0x329A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A24u;
    // 0x329a28: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329A24u, 0x329A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A2Cu;
label_329a2c:
    // 0x329a2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329a30:
    // 0x329a30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x329a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_329a34:
    // 0x329a34: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x329a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_329a38:
    // 0x329a38: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x329a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_329a3c:
    // 0x329a3c: 0xc0c447a  jal         func_3111E8
label_329a40:
    if (ctx->pc == 0x329A40u) {
        ctx->pc = 0x329A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A3Cu;
        // 0x329a40: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A44u;
        goto label_329a44;
    }
    ctx->pc = 0x329A3Cu;
    SET_GPR_U32(ctx, 31, 0x329A44u);
    ctx->pc = 0x329A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A3Cu;
    // 0x329a40: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329A3Cu, 0x329A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A44u;
label_329a44:
    // 0x329a44: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329a48:
    // 0x329a48: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x329a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_329a4c:
    // 0x329a4c: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329a50:
    // 0x329a50: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_329a54:
    if (ctx->pc == 0x329A54u) {
        ctx->pc = 0x329A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A50u;
        // 0x329a54: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A58u;
        goto label_329a58;
    }
    ctx->pc = 0x329A50u;
    {
        const bool branch_taken_0x329a50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x329A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A50u;
        // 0x329a54: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329a50) {
            ctx->pc = 0x329A6Cu;
            goto label_329a6c;
        }
    }
    ctx->pc = 0x329A58u;
label_329a58:
    // 0x329a58: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x329a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_329a5c:
    // 0x329a5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329a60:
    // 0x329a60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329a64:
    // 0x329a64: 0x60f809  jalr        $v1
label_329a68:
    if (ctx->pc == 0x329A68u) {
        ctx->pc = 0x329A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A64u;
        // 0x329a68: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A6Cu;
        goto label_329a6c;
    }
    ctx->pc = 0x329A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329A6Cu);
        ctx->pc = 0x329A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A64u;
        // 0x329a68: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329A64u, 0x329A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329A6Cu;
label_329a6c:
    // 0x329a6c: 0x10000019  b           . + 4 + (0x19 << 2)
label_329a70:
    if (ctx->pc == 0x329A70u) {
        ctx->pc = 0x329A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A6Cu;
        // 0x329a70: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A74u;
        goto label_329a74;
    }
    ctx->pc = 0x329A6Cu;
    {
        const bool branch_taken_0x329a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A6Cu;
        // 0x329a70: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329a6c) {
            ctx->pc = 0x329AD4u;
            goto label_329ad4;
        }
    }
    ctx->pc = 0x329A74u;
label_329a74:
    // 0x329a74: 0xc0b614a  jal         func_2D8528
label_329a78:
    if (ctx->pc == 0x329A78u) {
        ctx->pc = 0x329A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A74u;
        // 0x329a78: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A7Cu;
        goto label_329a7c;
    }
    ctx->pc = 0x329A74u;
    SET_GPR_U32(ctx, 31, 0x329A7Cu);
    ctx->pc = 0x329A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A74u;
    // 0x329a78: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329A74u, 0x329A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A7Cu;
label_329a7c:
    // 0x329a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x329a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329a80:
    // 0x329a80: 0x8e710024  lw          $s1, 0x24($s3)
    ctx->pc = 0x329a80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_329a84:
    // 0x329a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x329a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_329a88:
    // 0x329a88: 0xc0ca318  jal         func_328C60
label_329a8c:
    if (ctx->pc == 0x329A8Cu) {
        ctx->pc = 0x329A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A88u;
        // 0x329a8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A90u;
        goto label_329a90;
    }
    ctx->pc = 0x329A88u;
    SET_GPR_U32(ctx, 31, 0x329A90u);
    ctx->pc = 0x329A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A88u;
    // 0x329a8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329A88u, 0x329A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A90u;
label_329a90:
    // 0x329a90: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329a94:
    // 0x329a94: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x329a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_329a98:
    // 0x329a98: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x329a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_329a9c:
    // 0x329a9c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x329a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_329aa0:
    // 0x329aa0: 0xc0c447a  jal         func_3111E8
label_329aa4:
    if (ctx->pc == 0x329AA4u) {
        ctx->pc = 0x329AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AA0u;
        // 0x329aa4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329AA8u;
        goto label_329aa8;
    }
    ctx->pc = 0x329AA0u;
    SET_GPR_U32(ctx, 31, 0x329AA8u);
    ctx->pc = 0x329AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329AA0u;
    // 0x329aa4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329AA0u, 0x329AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329AA8u;
label_329aa8:
    // 0x329aa8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329aac:
    // 0x329aac: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x329aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_329ab0:
    // 0x329ab0: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329ab4:
    // 0x329ab4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_329ab8:
    if (ctx->pc == 0x329AB8u) {
        ctx->pc = 0x329AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AB4u;
        // 0x329ab8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329ABCu;
        goto label_329abc;
    }
    ctx->pc = 0x329AB4u;
    {
        const bool branch_taken_0x329ab4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x329AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AB4u;
        // 0x329ab8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329ab4) {
            ctx->pc = 0x329AD0u;
            goto label_329ad0;
        }
    }
    ctx->pc = 0x329ABCu;
label_329abc:
    // 0x329abc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x329abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_329ac0:
    // 0x329ac0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329ac4:
    // 0x329ac4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329ac8:
    // 0x329ac8: 0x60f809  jalr        $v1
label_329acc:
    if (ctx->pc == 0x329ACCu) {
        ctx->pc = 0x329ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AC8u;
        // 0x329acc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329AD0u;
        goto label_329ad0;
    }
    ctx->pc = 0x329AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329AD0u);
        ctx->pc = 0x329ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AC8u;
        // 0x329acc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329AC8u, 0x329AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329AD0u;
label_329ad0:
    // 0x329ad0: 0xae902c90  sw          $s0, 0x2C90($s4)
    ctx->pc = 0x329ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 16));
label_329ad4:
    // 0x329ad4: 0x8e852c90  lw          $a1, 0x2C90($s4)
    ctx->pc = 0x329ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_329ad8:
    // 0x329ad8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329adc:
    // 0x329adc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329ae0:
    // 0x329ae0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329ae4:
    // 0x329ae4: 0x60f809  jalr        $v1
label_329ae8:
    if (ctx->pc == 0x329AE8u) {
        ctx->pc = 0x329AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AE4u;
        // 0x329ae8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329AECu;
        goto label_329aec;
    }
    ctx->pc = 0x329AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329AECu);
        ctx->pc = 0x329AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AE4u;
        // 0x329ae8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329AE4u, 0x329AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329AECu;
label_329aec:
    // 0x329aec: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x329aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_329af0:
    // 0x329af0: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x329af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_329af4:
    // 0x329af4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x329af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329af8:
    // 0x329af8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x329af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_329afc:
    // 0x329afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x329afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_329b00:
    // 0x329b00: 0xc0c9d30  jal         func_3274C0
label_329b04:
    if (ctx->pc == 0x329B04u) {
        ctx->pc = 0x329B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B00u;
        // 0x329b04: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B08u;
        goto label_329b08;
    }
    ctx->pc = 0x329B00u;
    SET_GPR_U32(ctx, 31, 0x329B08u);
    ctx->pc = 0x329B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B00u;
    // 0x329b04: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x329B00u, 0x329B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B08u;
label_329b08:
    // 0x329b08: 0x8e842c90  lw          $a0, 0x2C90($s4)
    ctx->pc = 0x329b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_329b0c:
    // 0x329b0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x329b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329b10:
    // 0x329b10: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x329b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_329b14:
    // 0x329b14: 0xc0c450e  jal         func_311438
label_329b18:
    if (ctx->pc == 0x329B18u) {
        ctx->pc = 0x329B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B14u;
        // 0x329b18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B1Cu;
        goto label_329b1c;
    }
    ctx->pc = 0x329B14u;
    SET_GPR_U32(ctx, 31, 0x329B1Cu);
    ctx->pc = 0x329B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B14u;
    // 0x329b18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x329B14u, 0x329B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B1Cu;
label_329b1c:
    // 0x329b1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x329b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329b20:
    // 0x329b20: 0xc0c9d42  jal         func_327508
label_329b24:
    if (ctx->pc == 0x329B24u) {
        ctx->pc = 0x329B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B20u;
        // 0x329b24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B28u;
        goto label_329b28;
    }
    ctx->pc = 0x329B20u;
    SET_GPR_U32(ctx, 31, 0x329B28u);
    ctx->pc = 0x329B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B20u;
    // 0x329b24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x329B20u, 0x329B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B28u;
label_329b28:
    // 0x329b28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x329b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_329b2c:
    // 0x329b2c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x329b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_329b30:
    // 0x329b30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x329b30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_329b34:
    // 0x329b34: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x329b34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_329b38:
    // 0x329b38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x329b38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_329b3c:
    // 0x329b3c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x329b3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_329b40:
    // 0x329b40: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x329b40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329b44:
    // 0x329b44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x329b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_329b48:
    // 0x329b48: 0x3e00008  jr          $ra
label_329b4c:
    if (ctx->pc == 0x329B4Cu) {
        ctx->pc = 0x329B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B48u;
        // 0x329b4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B50u;
        goto label_fallthrough_0x329b48;
    }
    ctx->pc = 0x329B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B48u;
        // 0x329b4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x329b48:
    ctx->pc = 0x329B50u;
}
