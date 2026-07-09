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

// Function: sub_001CD950
// Address: 0x1cd950 - 0x1cdd90
void sub_001CD950_0x1cd950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD950_0x1cd950");
#endif

    switch (ctx->pc) {
        case 0x1cd994u: goto label_1cd994;
        case 0x1cd9a0u: goto label_1cd9a0;
        case 0x1cd9b8u: goto label_1cd9b8;
        case 0x1cd9c0u: goto label_1cd9c0;
        case 0x1cd9c4u: goto label_1cd9c4;
        case 0x1cd9dcu: goto label_1cd9dc;
        case 0x1cd9f8u: goto label_1cd9f8;
        case 0x1cda30u: goto label_1cda30;
        case 0x1cda3cu: goto label_1cda3c;
        case 0x1cda80u: goto label_1cda80;
        case 0x1cda90u: goto label_1cda90;
        case 0x1cdab0u: goto label_1cdab0;
        case 0x1cdae4u: goto label_1cdae4;
        case 0x1cdb08u: goto label_1cdb08;
        case 0x1cdb54u: goto label_1cdb54;
        case 0x1cdb98u: goto label_1cdb98;
        case 0x1cdbb8u: goto label_1cdbb8;
        case 0x1cdbe0u: goto label_1cdbe0;
        case 0x1cdbfcu: goto label_1cdbfc;
        case 0x1cdc30u: goto label_1cdc30;
        case 0x1cdc60u: goto label_1cdc60;
        case 0x1cdc80u: goto label_1cdc80;
        case 0x1cdc98u: goto label_1cdc98;
        case 0x1cdcc8u: goto label_1cdcc8;
        case 0x1cdd00u: goto label_1cdd00;
        case 0x1cdd50u: goto label_1cdd50;
        case 0x1cdd58u: goto label_1cdd58;
        default: break;
    }

    ctx->pc = 0x1cd950u;

    // 0x1cd950: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1cd950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1cd954: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x1cd954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x1cd958: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x1cd958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x1cd95c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cd95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd960: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x1cd960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x1cd964: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cd964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd968: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x1cd968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x1cd96c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1cd96cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd970: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x1cd970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x1cd974: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x1cd974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x1cd978: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x1cd978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x1cd97c: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x1cd97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x1cd980: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1cd980u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd984: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x1cd984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x1cd988: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1cd988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1cd98c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1CD98Cu;
    SET_GPR_U32(ctx, 31, 0x1CD994u);
    ctx->pc = 0x1CD990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD98Cu;
    // 0x1cd990: 0x3c1e0012  lui         $fp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1CD98Cu, 0x1CD994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD994u;
label_1cd994:
    // 0x1cd994: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1cd994u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd998: 0xc1eb500  jal         func_7AD400
    ctx->pc = 0x1CD998u;
    SET_GPR_U32(ctx, 31, 0x1CD9A0u);
    ctx->pc = 0x1CD99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD998u;
    // 0x1cd99c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD400u, 0x1CD998u, 0x1CD9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9A0u;
label_1cd9a0:
    // 0x1cd9a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1cd9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1cd9a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1cd9a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9a8: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1cd9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1cd9ac: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x1cd9acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1cd9b0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1CD9B0u;
    SET_GPR_U32(ctx, 31, 0x1CD9B8u);
    ctx->pc = 0x1CD9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD9B0u;
    // 0x1cd9b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1CD9B0u, 0x1CD9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9B8u;
label_1cd9b8:
    // 0x1cd9b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD9B8u;
    {
        const bool branch_taken_0x1cd9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD9B8u;
        // 0x1cd9bc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd9b8) {
            ctx->pc = 0x1CD9C8u;
            goto label_1cd9c8;
        }
    }
    ctx->pc = 0x1CD9C0u;
label_1cd9c0:
    // 0x1cd9c0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1cd9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1cd9c4:
    // 0x1cd9c4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1cd9c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1cd9c8:
    // 0x1cd9c8: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x1cd9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1cd9cc: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CD9CCu;
    {
        const bool branch_taken_0x1cd9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd9cc) {
            ctx->pc = 0x1CD9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD9CCu;
            // 0x1cd9d0: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDA28u;
            goto label_1cda28;
        }
    }
    ctx->pc = 0x1CD9D4u;
    // 0x1cd9d4: 0xc194700  jal         func_651C00
    ctx->pc = 0x1CD9D4u;
    SET_GPR_U32(ctx, 31, 0x1CD9DCu);
    ctx->pc = 0x1CD9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD9D4u;
    // 0x1cd9d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1CD9D4u, 0x1CD9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9DCu;
label_1cd9dc:
    // 0x1cd9dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cd9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9e4: 0x27c53160  addiu       $a1, $fp, 0x3160
    ctx->pc = 0x1cd9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 12640));
    // 0x1cd9e8: 0x27a600a8  addiu       $a2, $sp, 0xA8
    ctx->pc = 0x1cd9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1cd9ec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cd9ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CD9F0u;
    SET_GPR_U32(ctx, 31, 0x1CD9F8u);
    ctx->pc = 0x1CD9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD9F0u;
    // 0x1cd9f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD9F0u, 0x1CD9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9F8u;
label_1cd9f8:
    // 0x1cd9f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cd9f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9fc: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CD9FCu;
    {
        const bool branch_taken_0x1cd9fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD9FCu;
        // 0x1cda00: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd9fc) {
            ctx->pc = 0x1CDA24u;
            goto label_1cda24;
        }
    }
    ctx->pc = 0x1CDA04u;
    // 0x1cda04: 0x1457ffef  bne         $v0, $s7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1CDA04u;
    {
        const bool branch_taken_0x1cda04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x1CDA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA04u;
        // 0x1cda08: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda04) {
            ctx->pc = 0x1CD9C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cd9c4;
        }
    }
    ctx->pc = 0x1CDA0Cu;
    // 0x1cda0c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1cda0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1cda10: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1cda10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cda14: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1cda14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1cda18: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1cda18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cda1c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1CDA1Cu;
    {
        const bool branch_taken_0x1cda1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA1Cu;
        // 0x1cda20: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda1c) {
            ctx->pc = 0x1CD9C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cd9c0;
        }
    }
    ctx->pc = 0x1CDA24u;
label_1cda24:
    // 0x1cda24: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1cda24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cda28:
    // 0x1cda28: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CDA28u;
    {
        const bool branch_taken_0x1cda28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA28u;
        // 0x1cda2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda28) {
            ctx->pc = 0x1CDA70u;
            goto label_1cda70;
        }
    }
    ctx->pc = 0x1CDA30u;
label_1cda30:
    // 0x1cda30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cda30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda34: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1CDA34u;
    SET_GPR_U32(ctx, 31, 0x1CDA3Cu);
    ctx->pc = 0x1CDA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDA34u;
    // 0x1cda38: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1CDA34u, 0x1CDA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA3Cu;
label_1cda3c:
    // 0x1cda3c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cda3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cda40: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x1cda40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1cda44: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1cda44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1cda48: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1cda48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1cda4c: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x1cda4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x1cda50: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1cda50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cda54: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1cda54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cda58: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1cda58u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cda5c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x1cda5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cda60: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x1cda60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1cda64: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1cda64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1cda68: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1CDA68u;
    {
        const bool branch_taken_0x1cda68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA68u;
        // 0x1cda6c: 0xac910000  sw          $s1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda68) {
            ctx->pc = 0x1CDA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cda30;
        }
    }
    ctx->pc = 0x1CDA70u;
label_1cda70:
    // 0x1cda70: 0x164000b5  bnez        $s2, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1CDA70u;
    {
        const bool branch_taken_0x1cda70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA70u;
        // 0x1cda74: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda70) {
            ctx->pc = 0x1CDD48u;
            goto label_1cdd48;
        }
    }
    ctx->pc = 0x1CDA78u;
    // 0x1cda78: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x1cda78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x1cda7c: 0x0  nop
    ctx->pc = 0x1cda7cu;
    // NOP
label_1cda80:
    // 0x1cda80: 0x12800096  beqz        $s4, . + 4 + (0x96 << 2)
    ctx->pc = 0x1CDA80u;
    {
        const bool branch_taken_0x1cda80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA80u;
        // 0x1cda84: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda80) {
            ctx->pc = 0x1CDCDCu;
            goto label_1cdcdc;
        }
    }
    ctx->pc = 0x1CDA88u;
    // 0x1cda88: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1cda88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cda8c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1cda8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1cda90:
    // 0x1cda90: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1cda90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1cda94: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1cda94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1cda98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cda98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda9c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1cda9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cdaa0: 0x24654620  addiu       $a1, $v1, 0x4620
    ctx->pc = 0x1cdaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 17952));
    // 0x1cdaa4: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1cdaa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cdaa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDAA8u;
    SET_GPR_U32(ctx, 31, 0x1CDAB0u);
    ctx->pc = 0x1CDAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDAA8u;
    // 0x1cdaac: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDAA8u, 0x1CDAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAB0u;
label_1cdab0:
    // 0x1cdab0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdab4: 0x1640007a  bnez        $s2, . + 4 + (0x7A << 2)
    ctx->pc = 0x1CDAB4u;
    {
        const bool branch_taken_0x1cdab4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDAB4u;
        // 0x1cdab8: 0x93a200a0  lbu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdab4) {
            ctx->pc = 0x1CDCA0u;
            goto label_1cdca0;
        }
    }
    ctx->pc = 0x1CDABCu;
    // 0x1cdabc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CDABCu;
    {
        const bool branch_taken_0x1cdabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDABCu;
        // 0x1cdac0: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdabc) {
            ctx->pc = 0x1CDB2Cu;
            goto label_1cdb2c;
        }
    }
    ctx->pc = 0x1CDAC4u;
    // 0x1cdac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdac8: 0x24454378  addiu       $a1, $v0, 0x4378
    ctx->pc = 0x1cdac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 17272));
    // 0x1cdacc: 0x27a600a2  addiu       $a2, $sp, 0xA2
    ctx->pc = 0x1cdaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
    // 0x1cdad0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cdad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdad4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1cdad4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cdad8: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1cdad8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cdadc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDADCu;
    SET_GPR_U32(ctx, 31, 0x1CDAE4u);
    ctx->pc = 0x1CDAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDADCu;
    // 0x1cdae0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDADCu, 0x1CDAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDAE4u;
label_1cdae4:
    // 0x1cdae4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdae8: 0x1640006c  bnez        $s2, . + 4 + (0x6C << 2)
    ctx->pc = 0x1CDAE8u;
    {
        const bool branch_taken_0x1cdae8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDAE8u;
        // 0x1cdaec: 0xa7a000a4  sh          $zero, 0xA4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 164), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdae8) {
            ctx->pc = 0x1CDC9Cu;
            goto label_1cdc9c;
        }
    }
    ctx->pc = 0x1CDAF0u;
    // 0x1cdaf0: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1cdaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1cdaf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdaf8: 0x246543e8  addiu       $a1, $v1, 0x43E8
    ctx->pc = 0x1cdaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 17384));
    // 0x1cdafc: 0x27a600a4  addiu       $a2, $sp, 0xA4
    ctx->pc = 0x1cdafcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1cdb00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDB00u;
    SET_GPR_U32(ctx, 31, 0x1CDB08u);
    ctx->pc = 0x1CDB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDB00u;
    // 0x1cdb04: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDB00u, 0x1CDB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB08u;
label_1cdb08:
    // 0x1cdb08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdb08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb0c: 0x16400064  bnez        $s2, . + 4 + (0x64 << 2)
    ctx->pc = 0x1CDB0Cu;
    {
        const bool branch_taken_0x1cdb0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB0Cu;
        // 0x1cdb10: 0x93a200a0  lbu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb0c) {
            ctx->pc = 0x1CDCA0u;
            goto label_1cdca0;
        }
    }
    ctx->pc = 0x1CDB14u;
    // 0x1cdb14: 0x97a200a2  lhu         $v0, 0xA2($sp)
    ctx->pc = 0x1cdb14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x1cdb18: 0x97a300a4  lhu         $v1, 0xA4($sp)
    ctx->pc = 0x1cdb18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cdb1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cdb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cdb20: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1cdb20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1cdb24: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CDB24u;
    {
        const bool branch_taken_0x1cdb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb24) {
            ctx->pc = 0x1CDB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDB24u;
            // 0x1cdb28: 0xa3b700a0  sb          $s7, 0xA0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDB2Cu;
            goto label_1cdb2c;
        }
    }
    ctx->pc = 0x1CDB2Cu;
label_1cdb2c:
    // 0x1cdb2c: 0x1640005c  bnez        $s2, . + 4 + (0x5C << 2)
    ctx->pc = 0x1CDB2Cu;
    {
        const bool branch_taken_0x1cdb2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB2Cu;
        // 0x1cdb30: 0x93a200a0  lbu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb2c) {
            ctx->pc = 0x1CDCA0u;
            goto label_1cdca0;
        }
    }
    ctx->pc = 0x1CDB34u;
    // 0x1cdb34: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CDB34u;
    {
        const bool branch_taken_0x1cdb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB34u;
        // 0x1cdb38: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb34) {
            ctx->pc = 0x1CDB70u;
            goto label_1cdb70;
        }
    }
    ctx->pc = 0x1CDB3Cu;
    // 0x1cdb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb40: 0x24454138  addiu       $a1, $v0, 0x4138
    ctx->pc = 0x1cdb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16696));
    // 0x1cdb44: 0x27a600a4  addiu       $a2, $sp, 0xA4
    ctx->pc = 0x1cdb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1cdb48: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cdb48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDB4Cu;
    SET_GPR_U32(ctx, 31, 0x1CDB54u);
    ctx->pc = 0x1CDB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDB4Cu;
    // 0x1cdb50: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDB4Cu, 0x1CDB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB54u;
label_1cdb54:
    // 0x1cdb54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdb54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb58: 0x16400051  bnez        $s2, . + 4 + (0x51 << 2)
    ctx->pc = 0x1CDB58u;
    {
        const bool branch_taken_0x1cdb58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB58u;
        // 0x1cdb5c: 0x93a200a0  lbu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb58) {
            ctx->pc = 0x1CDCA0u;
            goto label_1cdca0;
        }
    }
    ctx->pc = 0x1CDB60u;
    // 0x1cdb60: 0x97a200a4  lhu         $v0, 0xA4($sp)
    ctx->pc = 0x1cdb60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cdb64: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1cdb64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cdb68: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CDB68u;
    {
        const bool branch_taken_0x1cdb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb68) {
            ctx->pc = 0x1CDB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDB68u;
            // 0x1cdb6c: 0xa3b700a0  sb          $s7, 0xA0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDB70u;
            goto label_1cdb70;
        }
    }
    ctx->pc = 0x1CDB70u;
label_1cdb70:
    // 0x1cdb70: 0x1640004b  bnez        $s2, . + 4 + (0x4B << 2)
    ctx->pc = 0x1CDB70u;
    {
        const bool branch_taken_0x1cdb70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB70u;
        // 0x1cdb74: 0x93a200a0  lbu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb70) {
            ctx->pc = 0x1CDCA0u;
            goto label_1cdca0;
        }
    }
    ctx->pc = 0x1CDB78u;
    // 0x1cdb78: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1CDB78u;
    {
        const bool branch_taken_0x1cdb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB78u;
        // 0x1cdb7c: 0x3c030011  lui         $v1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb78) {
            ctx->pc = 0x1CDCA0u;
            goto label_1cdca0;
        }
    }
    ctx->pc = 0x1CDB80u;
    // 0x1cdb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb84: 0x24657c70  addiu       $a1, $v1, 0x7C70
    ctx->pc = 0x1cdb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 31856));
    // 0x1cdb88: 0x27a600ac  addiu       $a2, $sp, 0xAC
    ctx->pc = 0x1cdb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1cdb8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cdb8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDB90u;
    SET_GPR_U32(ctx, 31, 0x1CDB98u);
    ctx->pc = 0x1CDB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDB90u;
    // 0x1cdb94: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDB90u, 0x1CDB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB98u;
label_1cdb98:
    // 0x1cdb98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdb98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb9c: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CDB9Cu;
    {
        const bool branch_taken_0x1cdb9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDB9Cu;
        // 0x1cdba0: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdb9c) {
            ctx->pc = 0x1CDBE8u;
            goto label_1cdbe8;
        }
    }
    ctx->pc = 0x1CDBA4u;
    // 0x1cdba4: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x1cdba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cdba8: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x1cdba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1cdbac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1cdbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbb0: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1CDBB0u;
    SET_GPR_U32(ctx, 31, 0x1CDBB8u);
    ctx->pc = 0x1CDBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDBB0u;
    // 0x1cdbb4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1CDBB0u, 0x1CDBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBB8u;
label_1cdbb8:
    // 0x1cdbb8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdbb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbbc: 0x5640000a  bnel        $s2, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1CDBBCu;
    {
        const bool branch_taken_0x1cdbbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdbbc) {
            ctx->pc = 0x1CDBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDBBCu;
            // 0x1cdbc0: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDBE8u;
            goto label_1cdbe8;
        }
    }
    ctx->pc = 0x1CDBC4u;
    // 0x1cdbc4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1cdbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1cdbc8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1cdbc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cdbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbd0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1cdbd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1cdbd4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1cdbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cdbd8: 0xc0726c2  jal         func_1C9B08
    ctx->pc = 0x1CDBD8u;
    SET_GPR_U32(ctx, 31, 0x1CDBE0u);
    ctx->pc = 0x1CDBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDBD8u;
    // 0x1cdbdc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9B08u, 0x1CDBD8u, 0x1CDBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBE0u;
label_1cdbe0:
    // 0x1cdbe0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdbe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbe4: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x1cdbe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1cdbe8:
    // 0x1cdbe8: 0x16400027  bnez        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x1CDBE8u;
    {
        const bool branch_taken_0x1cdbe8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDBE8u;
        // 0x1cdbec: 0xafb000b0  sw          $s0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdbe8) {
            ctx->pc = 0x1CDC88u;
            goto label_1cdc88;
        }
    }
    ctx->pc = 0x1CDBF0u;
    // 0x1cdbf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cdbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbf4: 0xc072cd8  jal         func_1CB360
    ctx->pc = 0x1CDBF4u;
    SET_GPR_U32(ctx, 31, 0x1CDBFCu);
    ctx->pc = 0x1CDBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDBF4u;
    // 0x1cdbf8: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB360u, 0x1CDBF4u, 0x1CDBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBFCu;
label_1cdbfc:
    // 0x1cdbfc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdbfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc00: 0x16400022  bnez        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CDC00u;
    {
        const bool branch_taken_0x1cdc00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC00u;
        // 0x1cdc04: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc00) {
            ctx->pc = 0x1CDC8Cu;
            goto label_1cdc8c;
        }
    }
    ctx->pc = 0x1CDC08u;
    // 0x1cdc08: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x1cdc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cdc0c: 0x10900016  beq         $a0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CDC0Cu;
    {
        const bool branch_taken_0x1cdc0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x1CDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC0Cu;
        // 0x1cdc10: 0x24051fff  addiu       $a1, $zero, 0x1FFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc0c) {
            ctx->pc = 0x1CDC68u;
            goto label_1cdc68;
        }
    }
    ctx->pc = 0x1CDC14u;
    // 0x1cdc14: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1cdc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1cdc18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1cdc18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1cdc1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc20: 0x27a900b4  addiu       $t1, $sp, 0xB4
    ctx->pc = 0x1cdc20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1cdc24: 0x27aa00b8  addiu       $t2, $sp, 0xB8
    ctx->pc = 0x1cdc24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1cdc28: 0xc073146  jal         func_1CC518
    ctx->pc = 0x1CDC28u;
    SET_GPR_U32(ctx, 31, 0x1CDC30u);
    ctx->pc = 0x1CDC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDC28u;
    // 0x1cdc2c: 0x27ab00bc  addiu       $t3, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC518u, 0x1CDC28u, 0x1CDC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC30u;
label_1cdc30:
    // 0x1cdc30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdc30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc34: 0x56400015  bnel        $s2, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CDC34u;
    {
        const bool branch_taken_0x1cdc34 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc34) {
            ctx->pc = 0x1CDC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDC34u;
            // 0x1cdc38: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDC8Cu;
            goto label_1cdc8c;
        }
    }
    ctx->pc = 0x1CDC3Cu;
    // 0x1cdc3c: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x1cdc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cdc40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cdc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc44: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x1cdc44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1cdc48: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1cdc48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cdc4c: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x1cdc4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1cdc50: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x1cdc50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cdc54: 0x8fa800bc  lw          $t0, 0xBC($sp)
    ctx->pc = 0x1cdc54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1cdc58: 0xc07344c  jal         func_1CD130
    ctx->pc = 0x1CDC58u;
    SET_GPR_U32(ctx, 31, 0x1CDC60u);
    ctx->pc = 0x1CDC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDC58u;
    // 0x1cdc5c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD130u, 0x1CDC58u, 0x1CDC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC60u;
label_1cdc60:
    // 0x1cdc60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CDC60u;
    {
        const bool branch_taken_0x1cdc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDC60u;
        // 0x1cdc64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdc60) {
            ctx->pc = 0x1CDC88u;
            goto label_1cdc88;
        }
    }
    ctx->pc = 0x1CDC68u;
label_1cdc68:
    // 0x1cdc68: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1cdc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1cdc6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cdc6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cdc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc74: 0x244544b0  addiu       $a1, $v0, 0x44B0
    ctx->pc = 0x1cdc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 17584));
    // 0x1cdc78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CDC78u;
    SET_GPR_U32(ctx, 31, 0x1CDC80u);
    ctx->pc = 0x1CDC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDC78u;
    // 0x1cdc7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CDC78u, 0x1CDC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC80u;
label_1cdc80:
    // 0x1cdc80: 0xa3b700a0  sb          $s7, 0xA0($sp)
    ctx->pc = 0x1cdc80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 23));
    // 0x1cdc84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdc88:
    // 0x1cdc88: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1cdc88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_1cdc8c:
    // 0x1cdc8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1cdc8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc90: 0xc0724ca  jal         func_1C9328
    ctx->pc = 0x1CDC90u;
    SET_GPR_U32(ctx, 31, 0x1CDC98u);
    ctx->pc = 0x1CDC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDC90u;
    // 0x1cdc94: 0x24843b08  addiu       $a0, $a0, 0x3B08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9328u, 0x1CDC90u, 0x1CDC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC98u;
label_1cdc98:
    // 0x1cdc98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cdc98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cdc9c:
    // 0x1cdc9c: 0x93a200a0  lbu         $v0, 0xA0($sp)
    ctx->pc = 0x1cdc9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
label_1cdca0:
    // 0x1cdca0: 0x145e0007  bne         $v0, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CDCA0u;
    {
        const bool branch_taken_0x1cdca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x1CDCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDCA0u;
        // 0x1cdca4: 0x1320c2  srl         $a0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdca0) {
            ctx->pc = 0x1CDCC0u;
            goto label_1cdcc0;
        }
    }
    ctx->pc = 0x1CDCA8u;
    // 0x1cdca8: 0x32630007  andi        $v1, $s3, 0x7
    ctx->pc = 0x1cdca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
    // 0x1cdcac: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x1cdcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x1cdcb0: 0x7e1804  sllv        $v1, $fp, $v1
    ctx->pc = 0x1cdcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 3) & 0x1F));
    // 0x1cdcb4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1cdcb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cdcb8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1cdcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1cdcbc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1cdcbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1cdcc0:
    // 0x1cdcc0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1CDCC0u;
    SET_GPR_U32(ctx, 31, 0x1CDCC8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1CDCC0u, 0x1CDCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDCC8u;
label_1cdcc8:
    // 0x1cdcc8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1cdcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cdccc: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1cdcccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cdcd0: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x1cdcd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1cdcd4: 0x1440ff6e  bnez        $v0, . + 4 + (-0x92 << 2)
    ctx->pc = 0x1CDCD4u;
    {
        const bool branch_taken_0x1cdcd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDCD4u;
        // 0x1cdcd8: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdcd4) {
            ctx->pc = 0x1CDA90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cda90;
        }
    }
    ctx->pc = 0x1CDCDCu;
label_1cdcdc:
    // 0x1cdcdc: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CDCDCu;
    {
        const bool branch_taken_0x1cdcdc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDCDCu;
        // 0x1cdce0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdcdc) {
            ctx->pc = 0x1CDD2Cu;
            goto label_1cdd2c;
        }
    }
    ctx->pc = 0x1CDCE4u;
    // 0x1cdce4: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x1cdce4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1cdce8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cdce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cdcec: 0x145e0010  bne         $v0, $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CDCECu;
    {
        const bool branch_taken_0x1cdcec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x1CDCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDCECu;
        // 0x1cdcf0: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdcec) {
            ctx->pc = 0x1CDD30u;
            goto label_1cdd30;
        }
    }
    ctx->pc = 0x1CDCF4u;
    // 0x1cdcf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cdcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cdcf8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cdcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cdcfc: 0x0  nop
    ctx->pc = 0x1cdcfcu;
    // NOP
label_1cdd00:
    // 0x1cdd00: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cdd00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cdd04: 0x214182b  sltu        $v1, $s0, $s4
    ctx->pc = 0x1cdd04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1cdd08: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDD08u;
    {
        const bool branch_taken_0x1cdd08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD08u;
        // 0x1cdd0c: 0x1010c2  srl         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdd08) {
            ctx->pc = 0x1CDD2Cu;
            goto label_1cdd2c;
        }
    }
    ctx->pc = 0x1CDD10u;
    // 0x1cdd10: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x1cdd10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1cdd14: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x1cdd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1cdd18: 0x852004  sllv        $a0, $a1, $a0
    ctx->pc = 0x1cdd18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x1cdd1c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1cdd1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cdd20: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1cdd20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1cdd24: 0x1064fff6  beq         $v1, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CDD24u;
    {
        const bool branch_taken_0x1cdd24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1CDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD24u;
        // 0x1cdd28: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdd24) {
            ctx->pc = 0x1CDD00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cdd00;
        }
    }
    ctx->pc = 0x1CDD2Cu;
label_1cdd2c:
    // 0x1cdd2c: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x1cdd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_1cdd30:
    // 0x1cdd30: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x1cdd30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1cdd34: 0x3c2180a  movz        $v1, $fp, $v0
    ctx->pc = 0x1cdd34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 30));
    // 0x1cdd38: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDD38u;
    {
        const bool branch_taken_0x1cdd38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD38u;
        // 0x1cdd3c: 0xafa300c4  sw          $v1, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdd38) {
            ctx->pc = 0x1CDD48u;
            goto label_1cdd48;
        }
    }
    ctx->pc = 0x1CDD40u;
    // 0x1cdd40: 0x1060ff4f  beqz        $v1, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x1CDD40u;
    {
        const bool branch_taken_0x1cdd40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd40) {
            ctx->pc = 0x1CDA80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cda80;
        }
    }
    ctx->pc = 0x1CDD48u;
label_1cdd48:
    // 0x1cdd48: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1CDD48u;
    SET_GPR_U32(ctx, 31, 0x1CDD50u);
    ctx->pc = 0x1CDD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDD48u;
    // 0x1cdd4c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1CDD48u, 0x1CDD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD50u;
label_1cdd50:
    // 0x1cdd50: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1CDD50u;
    SET_GPR_U32(ctx, 31, 0x1CDD58u);
    ctx->pc = 0x1CDD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDD50u;
    // 0x1cdd54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1CDD50u, 0x1CDD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD58u;
label_1cdd58:
    // 0x1cdd58: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1cdd58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd5c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x1cdd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1cdd60: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x1cdd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1cdd64: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x1cdd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1cdd68: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x1cdd68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1cdd6c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x1cdd6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1cdd70: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x1cdd70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1cdd74: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x1cdd74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cdd78: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x1cdd78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1cdd7c: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x1cdd7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cdd80: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1cdd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cdd84: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CDD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDD84u;
        // 0x1cdd88: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDD8Cu;
    // 0x1cdd8c: 0x0  nop
    ctx->pc = 0x1cdd8cu;
    // NOP
}
