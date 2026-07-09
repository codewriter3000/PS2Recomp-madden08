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

// Function: sub_00667898
// Address: 0x667898 - 0x667a68
void sub_00667898_0x667898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00667898_0x667898");
#endif

    switch (ctx->pc) {
        case 0x6678fcu: goto label_6678fc;
        case 0x667964u: goto label_667964;
        case 0x667980u: goto label_667980;
        case 0x6679acu: goto label_6679ac;
        case 0x6679d0u: goto label_6679d0;
        case 0x6679e8u: goto label_6679e8;
        case 0x6679fcu: goto label_6679fc;
        case 0x667a18u: goto label_667a18;
        case 0x667a44u: goto label_667a44;
        default: break;
    }

    ctx->pc = 0x667898u;

    // 0x667898: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x667898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66789c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x66789cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6678a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6678a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6678a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6678a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6678a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6678a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6678ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6678acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6678b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6678b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6678b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6678b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6678b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6678b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6678bc: 0x24a53230  addiu       $a1, $a1, 0x3230
    ctx->pc = 0x6678bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12848));
    // 0x6678c0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6678c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6678c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6678c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6678c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6678c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6678cc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6678ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6678d0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x6678d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x6678d4: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x6678d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6678d8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6678d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6678dc: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x6678dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6678e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6678e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6678e4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6678e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6678e8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6678e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6678ec: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6678ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6678f0: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x6678f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x6678f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6678F4u;
    SET_GPR_U32(ctx, 31, 0x6678FCu);
    ctx->pc = 0x6678F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6678F4u;
    // 0x6678f8: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6678F4u, 0x6678FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6678FCu;
label_6678fc:
    // 0x6678fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6678fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667900: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x667900u;
    {
        const bool branch_taken_0x667900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667900u;
        // 0x667904: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667900) {
            ctx->pc = 0x667A20u;
            goto label_667a20;
        }
    }
    ctx->pc = 0x667908u;
    // 0x667908: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x667908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x66790c: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x66790Cu;
    {
        const bool branch_taken_0x66790c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x667910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66790Cu;
        // 0x667910: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66790c) {
            ctx->pc = 0x667920u;
            goto label_667920;
        }
    }
    ctx->pc = 0x667914u;
    // 0x667914: 0x3c103154  lui         $s0, 0x3154
    ctx->pc = 0x667914u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12628 << 16));
    // 0x667918: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x667918u;
    {
        const bool branch_taken_0x667918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667918u;
        // 0x66791c: 0x36105043  ori         $s0, $s0, 0x5043 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20547);
        ctx->in_delay_slot = false;
        if (branch_taken_0x667918) {
            ctx->pc = 0x667944u;
            goto label_667944;
        }
    }
    ctx->pc = 0x667920u;
label_667920:
    // 0x667920: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x667920u;
    {
        const bool branch_taken_0x667920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x667924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667920u;
        // 0x667924: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667920) {
            ctx->pc = 0x667934u;
            goto label_667934;
        }
    }
    ctx->pc = 0x667928u;
    // 0x667928: 0x3c103254  lui         $s0, 0x3254
    ctx->pc = 0x667928u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12884 << 16));
    // 0x66792c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x66792Cu;
    {
        const bool branch_taken_0x66792c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66792Cu;
        // 0x667930: 0x36105043  ori         $s0, $s0, 0x5043 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20547);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66792c) {
            ctx->pc = 0x667944u;
            goto label_667944;
        }
    }
    ctx->pc = 0x667934u;
label_667934:
    // 0x667934: 0x3c023354  lui         $v0, 0x3354
    ctx->pc = 0x667934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13140 << 16));
    // 0x667938: 0x34425043  ori         $v0, $v0, 0x5043
    ctx->pc = 0x667938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20547);
    // 0x66793c: 0x711826  xor         $v1, $v1, $s1
    ctx->pc = 0x66793cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 17));
    // 0x667940: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x667940u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_667944:
    // 0x667944: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x667944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667948: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x667948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66794c: 0x24a532d8  addiu       $a1, $a1, 0x32D8
    ctx->pc = 0x66794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13016));
    // 0x667950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667954: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x667954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x667958: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x667958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66795c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66795Cu;
    SET_GPR_U32(ctx, 31, 0x667964u);
    ctx->pc = 0x667960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66795Cu;
    // 0x667960: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66795Cu, 0x667964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667964u;
label_667964:
    // 0x667964: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667964u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667968: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x667968u;
    {
        const bool branch_taken_0x667968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667968u;
        // 0x66796c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667968) {
            ctx->pc = 0x667A20u;
            goto label_667a20;
        }
    }
    ctx->pc = 0x667970u;
    // 0x667970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x667970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667974: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x667974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667978: 0xc199e9a  jal         func_667A68
    ctx->pc = 0x667978u;
    SET_GPR_U32(ctx, 31, 0x667980u);
    ctx->pc = 0x66797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667978u;
    // 0x66797c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667A68u, 0x667978u, 0x667980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667980u;
label_667980:
    // 0x667980: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667980u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667984: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x667984u;
    {
        const bool branch_taken_0x667984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667984u;
        // 0x667988: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667984) {
            ctx->pc = 0x667A20u;
            goto label_667a20;
        }
    }
    ctx->pc = 0x66798Cu;
    // 0x66798c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x66798cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667990: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x667990u;
    {
        const bool branch_taken_0x667990 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x667994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667990u;
        // 0x667994: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667990) {
            ctx->pc = 0x6679B8u;
            goto label_6679b8;
        }
    }
    ctx->pc = 0x667998u;
    // 0x667998: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x667998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66799c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x66799cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6679a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6679a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6679a4: 0xc07a924  jal         func_1EA490
    ctx->pc = 0x6679A4u;
    SET_GPR_U32(ctx, 31, 0x6679ACu);
    ctx->pc = 0x6679A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6679A4u;
    // 0x6679a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA490u, 0x6679A4u, 0x6679ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6679ACu;
label_6679ac:
    // 0x6679ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6679acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6679b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6679B0u;
    {
        const bool branch_taken_0x6679b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6679B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6679B0u;
        // 0x6679b4: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6679b0) {
            ctx->pc = 0x6679D8u;
            goto label_6679d8;
        }
    }
    ctx->pc = 0x6679B8u;
label_6679b8:
    // 0x6679b8: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6679B8u;
    {
        const bool branch_taken_0x6679b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6679BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6679B8u;
        // 0x6679bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6679b8) {
            ctx->pc = 0x6679ECu;
            goto label_6679ec;
        }
    }
    ctx->pc = 0x6679C0u;
    // 0x6679c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6679c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6679c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6679c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6679c8: 0xc07a924  jal         func_1EA490
    ctx->pc = 0x6679C8u;
    SET_GPR_U32(ctx, 31, 0x6679D0u);
    ctx->pc = 0x6679CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6679C8u;
    // 0x6679cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA490u, 0x6679C8u, 0x6679D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6679D0u;
label_6679d0:
    // 0x6679d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6679d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6679d4: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x6679d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_6679d8:
    // 0x6679d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6679d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6679dc: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x6679dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6679e0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x6679E0u;
    SET_GPR_U32(ctx, 31, 0x6679E8u);
    ctx->pc = 0x6679E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6679E0u;
    // 0x6679e4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x6679E0u, 0x6679E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6679E8u;
label_6679e8:
    // 0x6679e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6679e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6679ec:
    // 0x6679ec: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6679ECu;
    {
        const bool branch_taken_0x6679ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6679F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6679ECu;
        // 0x6679f0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6679ec) {
            ctx->pc = 0x667A20u;
            goto label_667a20;
        }
    }
    ctx->pc = 0x6679F4u;
    // 0x6679f4: 0xc065e1e  jal         func_197878
    ctx->pc = 0x6679F4u;
    SET_GPR_U32(ctx, 31, 0x6679FCu);
    ctx->pc = 0x6679F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6679F4u;
    // 0x6679f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x6679F4u, 0x6679FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6679FCu;
label_6679fc:
    // 0x6679fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6679fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a00: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x667A00u;
    {
        const bool branch_taken_0x667a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667A00u;
        // 0x667a04: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667a00) {
            ctx->pc = 0x667A20u;
            goto label_667a20;
        }
    }
    ctx->pc = 0x667A08u;
    // 0x667a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x667a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a0c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x667a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x667a10: 0xc065b98  jal         func_196E60
    ctx->pc = 0x667A10u;
    SET_GPR_U32(ctx, 31, 0x667A18u);
    ctx->pc = 0x667A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667A10u;
    // 0x667a14: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x196E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196E60u, 0x667A10u, 0x667A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667A18u;
label_667a18:
    // 0x667a18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667a18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a1c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x667a1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_667a20:
    // 0x667a20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x667A20u;
    {
        const bool branch_taken_0x667a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667A20u;
        // 0x667a24: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667a20) {
            ctx->pc = 0x667A48u;
            goto label_667a48;
        }
    }
    ctx->pc = 0x667A28u;
    // 0x667a28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x667A28u;
    {
        const bool branch_taken_0x667a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667A28u;
        // 0x667a2c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667a28) {
            ctx->pc = 0x667A4Cu;
            goto label_667a4c;
        }
    }
    ctx->pc = 0x667A30u;
    // 0x667a30: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x667A30u;
    {
        const bool branch_taken_0x667a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667A30u;
        // 0x667a34: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667a30) {
            ctx->pc = 0x667A50u;
            goto label_667a50;
        }
    }
    ctx->pc = 0x667A38u;
    // 0x667a38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x667a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a3c: 0xc065b20  jal         func_196C80
    ctx->pc = 0x667A3Cu;
    SET_GPR_U32(ctx, 31, 0x667A44u);
    ctx->pc = 0x667A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667A3Cu;
    // 0x667a40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x667A3Cu, 0x667A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667A44u;
label_667a44:
    // 0x667a44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667a44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_667a48:
    // 0x667a48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x667a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_667a4c:
    // 0x667a4c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x667a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_667a50:
    // 0x667a50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x667a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x667a54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x667a54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667a58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x667a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x667a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x667A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667A5Cu;
        // 0x667a60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667A64u;
    // 0x667a64: 0x0  nop
    ctx->pc = 0x667a64u;
    // NOP
}
