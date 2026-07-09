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

// Function: sub_001FB948
// Address: 0x1fb948 - 0x1fbb20
void sub_001FB948_0x1fb948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB948_0x1fb948");
#endif

    switch (ctx->pc) {
        case 0x1fb99cu: goto label_1fb99c;
        case 0x1fb9b4u: goto label_1fb9b4;
        case 0x1fb9dcu: goto label_1fb9dc;
        case 0x1fba04u: goto label_1fba04;
        case 0x1fba24u: goto label_1fba24;
        case 0x1fba38u: goto label_1fba38;
        case 0x1fba68u: goto label_1fba68;
        case 0x1fba8cu: goto label_1fba8c;
        case 0x1fbaacu: goto label_1fbaac;
        case 0x1fbac4u: goto label_1fbac4;
        case 0x1fbae0u: goto label_1fbae0;
        case 0x1fbaf4u: goto label_1fbaf4;
        default: break;
    }

    ctx->pc = 0x1fb948u;

    // 0x1fb948: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1fb948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1fb94c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1fb94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1fb950: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1fb950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1fb954: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fb954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb958: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1fb958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1fb95c: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x1fb95cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fb960: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1fb960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1fb964: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1fb964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb968: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1fb968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1fb96c: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fb96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fb970: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1fb970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1fb974: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1fb974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb978: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1fb978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1fb97c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1fb97cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb980: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1fb980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x1fb984: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1fb984u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb988: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1fb988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1fb98c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb990: 0xa3a00060  sb          $zero, 0x60($sp)
    ctx->pc = 0x1fb990u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fb994: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB994u;
    SET_GPR_U32(ctx, 31, 0x1FB99Cu);
    ctx->pc = 0x1FB998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB994u;
    // 0x1fb998: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB994u, 0x1FB99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB99Cu;
label_1fb99c:
    // 0x1fb99c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB99Cu;
    {
        const bool branch_taken_0x1fb99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB99Cu;
        // 0x1fb9a0: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb99c) {
            ctx->pc = 0x1FB9B4u;
            goto label_1fb9b4;
        }
    }
    ctx->pc = 0x1FB9A4u;
    // 0x1fb9a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9a8: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fb9a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fb9ac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FB9ACu;
    SET_GPR_U32(ctx, 31, 0x1FB9B4u);
    ctx->pc = 0x1FB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB9ACu;
    // 0x1fb9b0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FB9ACu, 0x1FB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB9B4u;
label_1fb9b4:
    // 0x1fb9b4: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB9B4u;
    {
        const bool branch_taken_0x1fb9b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x1FB9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB9B4u;
        // 0x1fb9b8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb9b4) {
            ctx->pc = 0x1FB9C4u;
            goto label_1fb9c4;
        }
    }
    ctx->pc = 0x1FB9BCu;
    // 0x1fb9bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fb9bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9c0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fb9c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb9c4:
    // 0x1fb9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9c8: 0x24a525d0  addiu       $a1, $a1, 0x25D0
    ctx->pc = 0x1fb9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9680));
    // 0x1fb9cc: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1fb9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1fb9d0: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1fb9d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1fb9d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB9D4u;
    SET_GPR_U32(ctx, 31, 0x1FB9DCu);
    ctx->pc = 0x1FB9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB9D4u;
    // 0x1fb9d8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB9D4u, 0x1FB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB9DCu;
label_1fb9dc:
    // 0x1fb9dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9e0: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1FB9E0u;
    {
        const bool branch_taken_0x1fb9e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB9E0u;
        // 0x1fb9e4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb9e0) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FB9E8u;
    // 0x1fb9e8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1fb9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9ec: 0x24a53010  addiu       $a1, $a1, 0x3010
    ctx->pc = 0x1fb9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12304));
    // 0x1fb9f0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1fb9f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fb9f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB9FCu;
    SET_GPR_U32(ctx, 31, 0x1FBA04u);
    ctx->pc = 0x1FBA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB9FCu;
    // 0x1fba00: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB9FCu, 0x1FBA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA04u;
label_1fba04:
    // 0x1fba04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fba04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba08: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1FBA08u;
    {
        const bool branch_taken_0x1fba08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA08u;
        // 0x1fba0c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba08) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FBA10u;
    // 0x1fba10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1fba10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba14: 0x24a53060  addiu       $a1, $a1, 0x3060
    ctx->pc = 0x1fba14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12384));
    // 0x1fba18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fba18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBA1Cu;
    SET_GPR_U32(ctx, 31, 0x1FBA24u);
    ctx->pc = 0x1FBA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBA1Cu;
    // 0x1fba20: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBA1Cu, 0x1FBA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA24u;
label_1fba24:
    // 0x1fba24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fba24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba28: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1FBA28u;
    {
        const bool branch_taken_0x1fba28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA28u;
        // 0x1fba2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba28) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FBA30u;
    // 0x1fba30: 0xc07f03c  jal         func_1FC0F0
    ctx->pc = 0x1FBA30u;
    SET_GPR_U32(ctx, 31, 0x1FBA38u);
    ctx->pc = 0x1FBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBA30u;
    // 0x1fba34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0F0u, 0x1FBA30u, 0x1FBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA38u;
label_1fba38:
    // 0x1fba38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fba38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba3c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FBA3Cu;
    {
        const bool branch_taken_0x1fba3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA3Cu;
        // 0x1fba40: 0x8fa70064  lw          $a3, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba3c) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FBA44u;
    // 0x1fba44: 0x10e0001a  beqz        $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FBA44u;
    {
        const bool branch_taken_0x1fba44 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA44u;
        // 0x1fba48: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba44) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FBA4Cu;
    // 0x1fba4c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FBA4Cu;
    {
        const bool branch_taken_0x1fba4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA4Cu;
        // 0x1fba50: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba4c) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FBA54u;
    // 0x1fba54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fba54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba58: 0x24a52680  addiu       $a1, $a1, 0x2680
    ctx->pc = 0x1fba58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9856));
    // 0x1fba5c: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x1fba5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1fba60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBA60u;
    SET_GPR_U32(ctx, 31, 0x1FBA68u);
    ctx->pc = 0x1FBA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBA60u;
    // 0x1fba64: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBA60u, 0x1FBA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA68u;
label_1fba68:
    // 0x1fba68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fba68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba6c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FBA6Cu;
    {
        const bool branch_taken_0x1fba6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA6Cu;
        // 0x1fba70: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba6c) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FBA74u;
    // 0x1fba74: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fba74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fba78: 0x24a526c8  addiu       $a1, $a1, 0x26C8
    ctx->pc = 0x1fba78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9928));
    // 0x1fba7c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1fba7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fba80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBA84u;
    SET_GPR_U32(ctx, 31, 0x1FBA8Cu);
    ctx->pc = 0x1FBA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBA84u;
    // 0x1fba88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBA84u, 0x1FBA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA8Cu;
label_1fba8c:
    // 0x1fba8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fba8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba90: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FBA90u;
    {
        const bool branch_taken_0x1fba90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA90u;
        // 0x1fba94: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba90) {
            ctx->pc = 0x1FBAB0u;
            goto label_1fbab0;
        }
    }
    ctx->pc = 0x1FBA98u;
    // 0x1fba98: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1fba98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fba9c: 0x24a52700  addiu       $a1, $a1, 0x2700
    ctx->pc = 0x1fba9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9984));
    // 0x1fbaa0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fbaa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbaa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBAA4u;
    SET_GPR_U32(ctx, 31, 0x1FBAACu);
    ctx->pc = 0x1FBAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBAA4u;
    // 0x1fbaa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBAA4u, 0x1FBAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAACu;
label_1fbaac:
    // 0x1fbaac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fbaacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fbab0:
    // 0x1fbab0: 0x12a00010  beqz        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FBAB0u;
    {
        const bool branch_taken_0x1fbab0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBAB0u;
        // 0x1fbab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbab0) {
            ctx->pc = 0x1FBAF4u;
            goto label_1fbaf4;
        }
    }
    ctx->pc = 0x1FBAB8u;
    // 0x1fbab8: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fbab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fbabc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FBABCu;
    SET_GPR_U32(ctx, 31, 0x1FBAC4u);
    ctx->pc = 0x1FBAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBABCu;
    // 0x1fbac0: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FBABCu, 0x1FBAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAC4u;
label_1fbac4:
    // 0x1fbac4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FBAC4u;
    {
        const bool branch_taken_0x1fbac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBAC4u;
        // 0x1fbac8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbac4) {
            ctx->pc = 0x1FBAF8u;
            goto label_1fbaf8;
        }
    }
    ctx->pc = 0x1FBACCu;
    // 0x1fbacc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBACCu;
    {
        const bool branch_taken_0x1fbacc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBACCu;
        // 0x1fbad0: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbacc) {
            ctx->pc = 0x1FBAE8u;
            goto label_1fbae8;
        }
    }
    ctx->pc = 0x1FBAD4u;
    // 0x1fbad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbad8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FBAD8u;
    SET_GPR_U32(ctx, 31, 0x1FBAE0u);
    ctx->pc = 0x1FBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBAD8u;
    // 0x1fbadc: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FBAD8u, 0x1FBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAE0u;
label_1fbae0:
    // 0x1fbae0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBAE0u;
    {
        const bool branch_taken_0x1fbae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBAE0u;
        // 0x1fbae4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbae0) {
            ctx->pc = 0x1FBAF4u;
            goto label_1fbaf4;
        }
    }
    ctx->pc = 0x1FBAE8u;
label_1fbae8:
    // 0x1fbae8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbaec: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FBAECu;
    SET_GPR_U32(ctx, 31, 0x1FBAF4u);
    ctx->pc = 0x1FBAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBAECu;
    // 0x1fbaf0: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FBAECu, 0x1FBAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAF4u;
label_1fbaf4:
    // 0x1fbaf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fbaf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fbaf8:
    // 0x1fbaf8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1fbaf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fbafc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1fbafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1fbb00: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1fbb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fbb04: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1fbb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fbb08: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1fbb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fbb0c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1fbb0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fbb10: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1fbb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fbb14: 0x3e00008  jr          $ra
    ctx->pc = 0x1FBB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBB14u;
        // 0x1fbb18: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBB1Cu;
    // 0x1fbb1c: 0x0  nop
    ctx->pc = 0x1fbb1cu;
    // NOP
}
