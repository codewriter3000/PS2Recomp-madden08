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

// Function: FUN_00202b18
// Address: 0x202b18 - 0x202d80
void FUN_00202b18_0x202b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00202b18_0x202b18");
#endif

    switch (ctx->pc) {
        case 0x202b50u: goto label_202b50;
        case 0x202b74u: goto label_202b74;
        case 0x202b8cu: goto label_202b8c;
        case 0x202b9cu: goto label_202b9c;
        case 0x202bb4u: goto label_202bb4;
        case 0x202bc8u: goto label_202bc8;
        case 0x202bdcu: goto label_202bdc;
        case 0x202bf0u: goto label_202bf0;
        case 0x202c0cu: goto label_202c0c;
        case 0x202c2cu: goto label_202c2c;
        case 0x202c40u: goto label_202c40;
        case 0x202c60u: goto label_202c60;
        case 0x202c74u: goto label_202c74;
        case 0x202cbcu: goto label_202cbc;
        case 0x202cd4u: goto label_202cd4;
        case 0x202ce8u: goto label_202ce8;
        case 0x202d04u: goto label_202d04;
        case 0x202d18u: goto label_202d18;
        case 0x202d2cu: goto label_202d2c;
        case 0x202d48u: goto label_202d48;
        case 0x202d5cu: goto label_202d5c;
        default: break;
    }

    ctx->pc = 0x202b18u;

    // 0x202b18: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x202b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x202b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x202b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b20: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x202b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x202b24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x202b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x202b28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x202b28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b2c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x202b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x202b30: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x202b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x202b34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x202b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b38: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x202b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x202b3c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x202b3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x202b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x202b44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x202b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x202b48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x202B48u;
    SET_GPR_U32(ctx, 31, 0x202B50u);
    ctx->pc = 0x202B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B48u;
    // 0x202b4c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x202B48u, 0x202B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B50u;
label_202b50:
    // 0x202b50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x202b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x202b54: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x202b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x202b58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x202b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x202b5c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x202b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x202b60: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x202b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x202b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b68: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x202b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x202b6c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202B6Cu;
    SET_GPR_U32(ctx, 31, 0x202B74u);
    ctx->pc = 0x202B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B6Cu;
    // 0x202b70: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202B6Cu, 0x202B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B74u;
label_202b74:
    // 0x202b74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202B74u;
    {
        const bool branch_taken_0x202b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B74u;
        // 0x202b78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b74) {
            ctx->pc = 0x202B8Cu;
            goto label_202b8c;
        }
    }
    ctx->pc = 0x202B7Cu;
    // 0x202b7c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x202b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x202b80: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x202b80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x202b84: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x202B84u;
    SET_GPR_U32(ctx, 31, 0x202B8Cu);
    ctx->pc = 0x202B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B84u;
    // 0x202b88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x202B84u, 0x202B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B8Cu;
label_202b8c:
    // 0x202b8c: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x202b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x202b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b94: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202B94u;
    SET_GPR_U32(ctx, 31, 0x202B9Cu);
    ctx->pc = 0x202B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B94u;
    // 0x202b98: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202B94u, 0x202B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B9Cu;
label_202b9c:
    // 0x202b9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202B9Cu;
    {
        const bool branch_taken_0x202b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B9Cu;
        // 0x202ba0: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202b9c) {
            ctx->pc = 0x202BB4u;
            goto label_202bb4;
        }
    }
    ctx->pc = 0x202BA4u;
    // 0x202ba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ba8: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x202ba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x202bac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x202BACu;
    SET_GPR_U32(ctx, 31, 0x202BB4u);
    ctx->pc = 0x202BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BACu;
    // 0x202bb0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x202BACu, 0x202BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BB4u;
label_202bb4:
    // 0x202bb4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x202bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x202bb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x202bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202bbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x202bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202bc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x202BC0u;
    SET_GPR_U32(ctx, 31, 0x202BC8u);
    ctx->pc = 0x202BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BC0u;
    // 0x202bc4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x202BC0u, 0x202BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BC8u;
label_202bc8:
    // 0x202bc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202bcc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x202bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x202bd0: 0x24a55370  addiu       $a1, $a1, 0x5370
    ctx->pc = 0x202bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21360));
    // 0x202bd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202BD4u;
    SET_GPR_U32(ctx, 31, 0x202BDCu);
    ctx->pc = 0x202BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BD4u;
    // 0x202bd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202BD4u, 0x202BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BDCu;
label_202bdc:
    // 0x202bdc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x202BDCu;
    {
        const bool branch_taken_0x202bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BDCu;
        // 0x202be0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202bdc) {
            ctx->pc = 0x202C0Cu;
            goto label_202c0c;
        }
    }
    ctx->pc = 0x202BE4u;
    // 0x202be4: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x202be4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202be8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x202BE8u;
    SET_GPR_U32(ctx, 31, 0x202BF0u);
    ctx->pc = 0x202BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BE8u;
    // 0x202bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x202BE8u, 0x202BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BF0u;
label_202bf0:
    // 0x202bf0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202bf4: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x202bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x202bf8: 0x24a553a0  addiu       $a1, $a1, 0x53A0
    ctx->pc = 0x202bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21408));
    // 0x202bfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x202bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202C04u;
    SET_GPR_U32(ctx, 31, 0x202C0Cu);
    ctx->pc = 0x202C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C04u;
    // 0x202c08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202C04u, 0x202C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C0Cu;
label_202c0c:
    // 0x202c0c: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x202c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x202c10: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x202c10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x202c14: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x202c14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202c18: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x202c18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c20: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x202c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    // 0x202c24: 0xc07f10c  jal         func_1FC430
    ctx->pc = 0x202C24u;
    SET_GPR_U32(ctx, 31, 0x202C2Cu);
    ctx->pc = 0x202C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C24u;
    // 0x202c28: 0x34c6574f  ori         $a2, $a2, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC430u, 0x202C24u, 0x202C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C2Cu;
label_202c2c:
    // 0x202c2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c30: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x202C30u;
    {
        const bool branch_taken_0x202c30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C30u;
        // 0x202c34: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c30) {
            ctx->pc = 0x202C78u;
            goto label_202c78;
        }
    }
    ctx->pc = 0x202C38u;
    // 0x202c38: 0xc07f098  jal         func_1FC260
    ctx->pc = 0x202C38u;
    SET_GPR_U32(ctx, 31, 0x202C40u);
    ctx->pc = 0x202C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C38u;
    // 0x202c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC260u, 0x202C38u, 0x202C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C40u;
label_202c40:
    // 0x202c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c44: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x202C44u;
    {
        const bool branch_taken_0x202c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C44u;
        // 0x202c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c44) {
            ctx->pc = 0x202C78u;
            goto label_202c78;
        }
    }
    ctx->pc = 0x202C4Cu;
    // 0x202c4c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x202c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202c50: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x202c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x202c54: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x202c54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c58: 0xc08114e  jal         func_204538
    ctx->pc = 0x202C58u;
    SET_GPR_U32(ctx, 31, 0x202C60u);
    ctx->pc = 0x202C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C58u;
    // 0x202c5c: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204538u, 0x202C58u, 0x202C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C60u;
label_202c60:
    // 0x202c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c64: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x202C64u;
    {
        const bool branch_taken_0x202c64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C64u;
        // 0x202c68: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c64) {
            ctx->pc = 0x202C78u;
            goto label_202c78;
        }
    }
    ctx->pc = 0x202C6Cu;
    // 0x202c6c: 0xc07f080  jal         func_1FC200
    ctx->pc = 0x202C6Cu;
    SET_GPR_U32(ctx, 31, 0x202C74u);
    ctx->pc = 0x202C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C6Cu;
    // 0x202c70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC200u, 0x202C6Cu, 0x202C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C74u;
label_202c74:
    // 0x202c74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_202c78:
    // 0x202c78: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202C78u;
    {
        const bool branch_taken_0x202c78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C78u;
        // 0x202c7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c78) {
            ctx->pc = 0x202C9Cu;
            goto label_202c9c;
        }
    }
    ctx->pc = 0x202C80u;
    // 0x202c80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x202c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x202c84: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202C84u;
    {
        const bool branch_taken_0x202c84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C84u;
        // 0x202c88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c84) {
            ctx->pc = 0x202C9Cu;
            goto label_202c9c;
        }
    }
    ctx->pc = 0x202C8Cu;
    // 0x202c8c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202C8Cu;
    {
        const bool branch_taken_0x202c8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C8Cu;
        // 0x202c90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c8c) {
            ctx->pc = 0x202C9Cu;
            goto label_202c9c;
        }
    }
    ctx->pc = 0x202C94u;
    // 0x202c94: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202C94u;
    {
        const bool branch_taken_0x202c94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x202C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C94u;
        // 0x202c98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c94) {
            ctx->pc = 0x202CA4u;
            goto label_202ca4;
        }
    }
    ctx->pc = 0x202C9Cu;
label_202c9c:
    // 0x202c9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_202ca4:
    // 0x202ca4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x202CA4u;
    {
        const bool branch_taken_0x202ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x202CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CA4u;
        // 0x202ca8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ca4) {
            ctx->pc = 0x202CC4u;
            goto label_202cc4;
        }
    }
    ctx->pc = 0x202CACu;
    // 0x202cac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x202CACu;
    {
        const bool branch_taken_0x202cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CACu;
        // 0x202cb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202cac) {
            ctx->pc = 0x202CD4u;
            goto label_202cd4;
        }
    }
    ctx->pc = 0x202CB4u;
    // 0x202cb4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x202CB4u;
    SET_GPR_U32(ctx, 31, 0x202CBCu);
    ctx->pc = 0x202CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202CB4u;
    // 0x202cb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x202CB4u, 0x202CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202CBCu;
label_202cbc:
    // 0x202cbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x202CBCu;
    {
        const bool branch_taken_0x202cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CBCu;
        // 0x202cc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202cbc) {
            ctx->pc = 0x202CD4u;
            goto label_202cd4;
        }
    }
    ctx->pc = 0x202CC4u;
label_202cc4:
    // 0x202cc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202CC4u;
    {
        const bool branch_taken_0x202cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202cc4) {
            ctx->pc = 0x202CD4u;
            goto label_202cd4;
        }
    }
    ctx->pc = 0x202CCCu;
    // 0x202ccc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x202CCCu;
    SET_GPR_U32(ctx, 31, 0x202CD4u);
    ctx->pc = 0x202CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202CCCu;
    // 0x202cd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x202CCCu, 0x202CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202CD4u;
label_202cd4:
    // 0x202cd4: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x202CD4u;
    {
        const bool branch_taken_0x202cd4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x202CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CD4u;
        // 0x202cd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202cd4) {
            ctx->pc = 0x202D18u;
            goto label_202d18;
        }
    }
    ctx->pc = 0x202CDCu;
    // 0x202cdc: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x202cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x202ce0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202CE0u;
    SET_GPR_U32(ctx, 31, 0x202CE8u);
    ctx->pc = 0x202CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202CE0u;
    // 0x202ce4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202CE0u, 0x202CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202CE8u;
label_202ce8:
    // 0x202ce8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x202CE8u;
    {
        const bool branch_taken_0x202ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202ce8) {
            ctx->pc = 0x202D18u;
            goto label_202d18;
        }
    }
    ctx->pc = 0x202CF0u;
    // 0x202cf0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202CF0u;
    {
        const bool branch_taken_0x202cf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202CF0u;
        // 0x202cf4: 0x3c055453  lui         $a1, 0x5453 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202cf0) {
            ctx->pc = 0x202D0Cu;
            goto label_202d0c;
        }
    }
    ctx->pc = 0x202CF8u;
    // 0x202cf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202cfc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202CFCu;
    SET_GPR_U32(ctx, 31, 0x202D04u);
    ctx->pc = 0x202D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202CFCu;
    // 0x202d00: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202CFCu, 0x202D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D04u;
label_202d04:
    // 0x202d04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202D04u;
    {
        const bool branch_taken_0x202d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D04u;
        // 0x202d08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d04) {
            ctx->pc = 0x202D18u;
            goto label_202d18;
        }
    }
    ctx->pc = 0x202D0Cu;
label_202d0c:
    // 0x202d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d10: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202D10u;
    SET_GPR_U32(ctx, 31, 0x202D18u);
    ctx->pc = 0x202D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202D10u;
    // 0x202d14: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202D10u, 0x202D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D18u;
label_202d18:
    // 0x202d18: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x202D18u;
    {
        const bool branch_taken_0x202d18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x202D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D18u;
        // 0x202d1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d18) {
            ctx->pc = 0x202D5Cu;
            goto label_202d5c;
        }
    }
    ctx->pc = 0x202D20u;
    // 0x202d20: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x202d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x202d24: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202D24u;
    SET_GPR_U32(ctx, 31, 0x202D2Cu);
    ctx->pc = 0x202D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202D24u;
    // 0x202d28: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202D24u, 0x202D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D2Cu;
label_202d2c:
    // 0x202d2c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x202D2Cu;
    {
        const bool branch_taken_0x202d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D2Cu;
        // 0x202d30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d2c) {
            ctx->pc = 0x202D60u;
            goto label_202d60;
        }
    }
    ctx->pc = 0x202D34u;
    // 0x202d34: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202D34u;
    {
        const bool branch_taken_0x202d34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D34u;
        // 0x202d38: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d34) {
            ctx->pc = 0x202D50u;
            goto label_202d50;
        }
    }
    ctx->pc = 0x202D3Cu;
    // 0x202d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d40: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202D40u;
    SET_GPR_U32(ctx, 31, 0x202D48u);
    ctx->pc = 0x202D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202D40u;
    // 0x202d44: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202D40u, 0x202D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D48u;
label_202d48:
    // 0x202d48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202D48u;
    {
        const bool branch_taken_0x202d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D48u;
        // 0x202d4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202d48) {
            ctx->pc = 0x202D5Cu;
            goto label_202d5c;
        }
    }
    ctx->pc = 0x202D50u;
label_202d50:
    // 0x202d50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d54: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202D54u;
    SET_GPR_U32(ctx, 31, 0x202D5Cu);
    ctx->pc = 0x202D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202D54u;
    // 0x202d58: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202D54u, 0x202D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202D5Cu;
label_202d5c:
    // 0x202d5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x202d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_202d60:
    // 0x202d60: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x202d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x202d64: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x202d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x202d68: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x202d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x202d6c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x202d6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x202d70: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x202d70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x202d74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x202d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202d78: 0x3e00008  jr          $ra
    ctx->pc = 0x202D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202D78u;
        // 0x202d7c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202D80u;
}
