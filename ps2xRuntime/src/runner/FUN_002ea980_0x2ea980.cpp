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

// Function: FUN_002ea980
// Address: 0x2ea980 - 0x2eaa80
void FUN_002ea980_0x2ea980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ea980_0x2ea980");
#endif

    switch (ctx->pc) {
        case 0x2ea980u: goto label_2ea980;
        case 0x2ea984u: goto label_2ea984;
        case 0x2ea988u: goto label_2ea988;
        case 0x2ea98cu: goto label_2ea98c;
        case 0x2ea990u: goto label_2ea990;
        case 0x2ea994u: goto label_2ea994;
        case 0x2ea998u: goto label_2ea998;
        case 0x2ea99cu: goto label_2ea99c;
        case 0x2ea9a0u: goto label_2ea9a0;
        case 0x2ea9a4u: goto label_2ea9a4;
        case 0x2ea9a8u: goto label_2ea9a8;
        case 0x2ea9acu: goto label_2ea9ac;
        case 0x2ea9b0u: goto label_2ea9b0;
        case 0x2ea9b4u: goto label_2ea9b4;
        case 0x2ea9b8u: goto label_2ea9b8;
        case 0x2ea9bcu: goto label_2ea9bc;
        case 0x2ea9c0u: goto label_2ea9c0;
        case 0x2ea9c4u: goto label_2ea9c4;
        case 0x2ea9c8u: goto label_2ea9c8;
        case 0x2ea9ccu: goto label_2ea9cc;
        case 0x2ea9d0u: goto label_2ea9d0;
        case 0x2ea9d4u: goto label_2ea9d4;
        case 0x2ea9d8u: goto label_2ea9d8;
        case 0x2ea9dcu: goto label_2ea9dc;
        case 0x2ea9e0u: goto label_2ea9e0;
        case 0x2ea9e4u: goto label_2ea9e4;
        case 0x2ea9e8u: goto label_2ea9e8;
        case 0x2ea9ecu: goto label_2ea9ec;
        case 0x2ea9f0u: goto label_2ea9f0;
        case 0x2ea9f4u: goto label_2ea9f4;
        case 0x2ea9f8u: goto label_2ea9f8;
        case 0x2ea9fcu: goto label_2ea9fc;
        case 0x2eaa00u: goto label_2eaa00;
        case 0x2eaa04u: goto label_2eaa04;
        case 0x2eaa08u: goto label_2eaa08;
        case 0x2eaa0cu: goto label_2eaa0c;
        case 0x2eaa10u: goto label_2eaa10;
        case 0x2eaa14u: goto label_2eaa14;
        case 0x2eaa18u: goto label_2eaa18;
        case 0x2eaa1cu: goto label_2eaa1c;
        case 0x2eaa20u: goto label_2eaa20;
        case 0x2eaa24u: goto label_2eaa24;
        case 0x2eaa28u: goto label_2eaa28;
        case 0x2eaa2cu: goto label_2eaa2c;
        case 0x2eaa30u: goto label_2eaa30;
        case 0x2eaa34u: goto label_2eaa34;
        case 0x2eaa38u: goto label_2eaa38;
        case 0x2eaa3cu: goto label_2eaa3c;
        case 0x2eaa40u: goto label_2eaa40;
        case 0x2eaa44u: goto label_2eaa44;
        case 0x2eaa48u: goto label_2eaa48;
        case 0x2eaa4cu: goto label_2eaa4c;
        case 0x2eaa50u: goto label_2eaa50;
        case 0x2eaa54u: goto label_2eaa54;
        case 0x2eaa58u: goto label_2eaa58;
        case 0x2eaa5cu: goto label_2eaa5c;
        case 0x2eaa60u: goto label_2eaa60;
        case 0x2eaa64u: goto label_2eaa64;
        case 0x2eaa68u: goto label_2eaa68;
        case 0x2eaa6cu: goto label_2eaa6c;
        case 0x2eaa70u: goto label_2eaa70;
        case 0x2eaa74u: goto label_2eaa74;
        case 0x2eaa78u: goto label_2eaa78;
        case 0x2eaa7cu: goto label_2eaa7c;
        default: break;
    }

    ctx->pc = 0x2ea980u;

label_2ea980:
    // 0x2ea980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ea980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ea984:
    // 0x2ea984: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2ea984u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2ea988:
    // 0x2ea988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ea98c:
    // 0x2ea98c: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2ea98cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2ea990:
    // 0x2ea990: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ea990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ea994:
    // 0x2ea994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ea994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ea998:
    // 0x2ea998: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_2ea99c:
    if (ctx->pc == 0x2EA99Cu) {
        ctx->pc = 0x2EA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA998u;
        // 0x2ea99c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA9A0u;
        goto label_2ea9a0;
    }
    ctx->pc = 0x2EA998u;
    {
        const bool branch_taken_0x2ea998 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA998u;
        // 0x2ea99c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea998) {
            ctx->pc = 0x2EAA08u;
            goto label_2eaa08;
        }
    }
    ctx->pc = 0x2EA9A0u;
label_2ea9a0:
    // 0x2ea9a0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ea9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ea9a4:
    // 0x2ea9a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea9a8:
    // 0x2ea9a8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2ea9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2ea9ac:
    // 0x2ea9ac: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ea9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ea9b0:
    // 0x2ea9b0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2ea9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ea9b4:
    // 0x2ea9b4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ea9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ea9b8:
    // 0x2ea9b8: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2ea9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2ea9bc:
    // 0x2ea9bc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2ea9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ea9c0:
    // 0x2ea9c0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ea9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ea9c4:
    // 0x2ea9c4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ea9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ea9c8:
    // 0x2ea9c8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ea9c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ea9cc:
    // 0x2ea9cc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ea9d0:
    if (ctx->pc == 0x2EA9D0u) {
        ctx->pc = 0x2EA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA9CCu;
        // 0x2ea9d0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA9D4u;
        goto label_2ea9d4;
    }
    ctx->pc = 0x2EA9CCu;
    {
        const bool branch_taken_0x2ea9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea9cc) {
            ctx->pc = 0x2EA9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA9CCu;
            // 0x2ea9d0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA9E8u;
            goto label_2ea9e8;
        }
    }
    ctx->pc = 0x2EA9D4u;
label_2ea9d4:
    // 0x2ea9d4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ea9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ea9d8:
    // 0x2ea9d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ea9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ea9dc:
    // 0x2ea9dc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ea9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ea9e0:
    // 0x2ea9e0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ea9e4:
    if (ctx->pc == 0x2EA9E4u) {
        ctx->pc = 0x2EA9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA9E0u;
        // 0x2ea9e4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA9E8u;
        goto label_2ea9e8;
    }
    ctx->pc = 0x2EA9E0u;
    {
        const bool branch_taken_0x2ea9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA9E0u;
        // 0x2ea9e4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea9e0) {
            ctx->pc = 0x2EA9FCu;
            goto label_2ea9fc;
        }
    }
    ctx->pc = 0x2EA9E8u;
label_2ea9e8:
    // 0x2ea9e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ea9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ea9ec:
    // 0x2ea9ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ea9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ea9f0:
    // 0x2ea9f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ea9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ea9f4:
    // 0x2ea9f4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ea9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ea9f8:
    // 0x2ea9f8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ea9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ea9fc:
    // 0x2ea9fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2ea9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2eaa00:
    // 0x2eaa00: 0x1000000e  b           . + 4 + (0xE << 2)
label_2eaa04:
    if (ctx->pc == 0x2EAA04u) {
        ctx->pc = 0x2EAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA00u;
        // 0x2eaa04: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAA08u;
        goto label_2eaa08;
    }
    ctx->pc = 0x2EAA00u;
    {
        const bool branch_taken_0x2eaa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA00u;
        // 0x2eaa04: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaa00) {
            ctx->pc = 0x2EAA3Cu;
            goto label_2eaa3c;
        }
    }
    ctx->pc = 0x2EAA08u;
label_2eaa08:
    // 0x2eaa08: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eaa08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eaa0c:
    // 0x2eaa0c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eaa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eaa10:
    // 0x2eaa10: 0x40f809  jalr        $v0
label_2eaa14:
    if (ctx->pc == 0x2EAA14u) {
        ctx->pc = 0x2EAA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA10u;
        // 0x2eaa14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAA18u;
        goto label_2eaa18;
    }
    ctx->pc = 0x2EAA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EAA18u);
        ctx->pc = 0x2EAA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA10u;
        // 0x2eaa14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAA10u, 0x2EAA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAA18u;
label_2eaa18:
    // 0x2eaa18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eaa18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eaa1c:
    // 0x2eaa1c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2eaa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2eaa20:
    // 0x2eaa20: 0xc0ca318  jal         func_328C60
label_2eaa24:
    if (ctx->pc == 0x2EAA24u) {
        ctx->pc = 0x2EAA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA20u;
        // 0x2eaa24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAA28u;
        goto label_2eaa28;
    }
    ctx->pc = 0x2EAA20u;
    SET_GPR_U32(ctx, 31, 0x2EAA28u);
    ctx->pc = 0x2EAA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAA20u;
    // 0x2eaa24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EAA20u, 0x2EAA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAA28u;
label_2eaa28:
    // 0x2eaa28: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2eaa28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2eaa2c:
    // 0x2eaa2c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2eaa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2eaa30:
    // 0x2eaa30: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2eaa30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2eaa34:
    // 0x2eaa34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2eaa34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2eaa38:
    // 0x2eaa38: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2eaa38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2eaa3c:
    // 0x2eaa3c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2eaa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eaa40:
    // 0x2eaa40: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2eaa40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eaa44:
    // 0x2eaa44: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eaa44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eaa48:
    // 0x2eaa48: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eaa48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eaa4c:
    // 0x2eaa4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eaa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eaa50:
    // 0x2eaa50: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2eaa50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2eaa54:
    // 0x2eaa54: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2eaa54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2eaa58:
    // 0x2eaa58: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eaa58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eaa5c:
    // 0x2eaa5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eaa5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eaa60:
    // 0x2eaa60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eaa60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eaa64:
    // 0x2eaa64: 0x60f809  jalr        $v1
label_2eaa68:
    if (ctx->pc == 0x2EAA68u) {
        ctx->pc = 0x2EAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA64u;
        // 0x2eaa68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAA6Cu;
        goto label_2eaa6c;
    }
    ctx->pc = 0x2EAA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EAA6Cu);
        ctx->pc = 0x2EAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA64u;
        // 0x2eaa68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAA64u, 0x2EAA6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAA6Cu;
label_2eaa6c:
    // 0x2eaa6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2eaa6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eaa70:
    // 0x2eaa70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eaa70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eaa74:
    // 0x2eaa74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eaa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eaa78:
    // 0x2eaa78: 0x3e00008  jr          $ra
label_2eaa7c:
    if (ctx->pc == 0x2EAA7Cu) {
        ctx->pc = 0x2EAA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA78u;
        // 0x2eaa7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAA80u;
        goto label_fallthrough_0x2eaa78;
    }
    ctx->pc = 0x2EAA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAA78u;
        // 0x2eaa7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eaa78:
    ctx->pc = 0x2EAA80u;
}
