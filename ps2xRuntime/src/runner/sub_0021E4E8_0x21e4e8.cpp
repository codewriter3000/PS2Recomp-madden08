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

// Function: sub_0021E4E8
// Address: 0x21e4e8 - 0x21e768
void sub_0021E4E8_0x21e4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E4E8_0x21e4e8");
#endif

    switch (ctx->pc) {
        case 0x21e544u: goto label_21e544;
        case 0x21e550u: goto label_21e550;
        case 0x21e5c0u: goto label_21e5c0;
        case 0x21e5e4u: goto label_21e5e4;
        case 0x21e5fcu: goto label_21e5fc;
        case 0x21e610u: goto label_21e610;
        case 0x21e624u: goto label_21e624;
        case 0x21e6a8u: goto label_21e6a8;
        case 0x21e6ccu: goto label_21e6cc;
        case 0x21e6e0u: goto label_21e6e0;
        case 0x21e6f4u: goto label_21e6f4;
        case 0x21e704u: goto label_21e704;
        default: break;
    }

    ctx->pc = 0x21e4e8u;

    // 0x21e4e8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x21e4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x21e4ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x21e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21e4f0: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x21e4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x21e4f4: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x21e4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21e4f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x21e4f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e4fc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x21e4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x21e500: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x21e500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x21e504: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x21e504u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x21e508: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x21e508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x21e50c: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x21e50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x21e510: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x21e510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e514: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x21e514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x21e518: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21e518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e51c: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x21e51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x21e520: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21e520u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e524: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x21e524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x21e528: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x21e528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x21e52c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21e52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x21e530: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x21e530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x21e534: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x21e534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x21e538: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x21e538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x21e53c: 0xc087596  jal         func_21D658
    ctx->pc = 0x21E53Cu;
    SET_GPR_U32(ctx, 31, 0x21E544u);
    ctx->pc = 0x21E540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E53Cu;
    // 0x21e540: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D658u, 0x21E53Cu, 0x21E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E544u;
label_21e544:
    // 0x21e544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e548: 0x1430c2  srl         $a2, $s4, 3
    ctx->pc = 0x21e548u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
    // 0x21e54c: 0x0  nop
    ctx->pc = 0x21e54cu;
    // NOP
label_21e550:
    // 0x21e550: 0x32840007  andi        $a0, $s4, 0x7
    ctx->pc = 0x21e550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
    // 0x21e554: 0xdd1021  addu        $v0, $a2, $sp
    ctx->pc = 0x21e554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x21e558: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e55c: 0x24450070  addiu       $a1, $v0, 0x70
    ctx->pc = 0x21e55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x21e560: 0x832004  sllv        $a0, $v1, $a0
    ctx->pc = 0x21e560u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x21e564: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x21e564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21e568: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x21e568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x21e56c: 0x54440036  bnel        $v0, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x21E56Cu;
    {
        const bool branch_taken_0x21e56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21e56c) {
            ctx->pc = 0x21E570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E56Cu;
            // 0x21e570: 0xdd3021  addu        $a2, $a2, $sp (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E648u;
            goto label_21e648;
        }
    }
    ctx->pc = 0x21E574u;
    // 0x21e574: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x21e574u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x21e578: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21e578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21e57c: 0x3a42821  addu        $a1, $sp, $a0
    ctx->pc = 0x21e57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x21e580: 0x24420e00  addiu       $v0, $v0, 0xE00
    ctx->pc = 0x21e580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3584));
    // 0x21e584: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x21e584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21e588: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x21e588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21e58c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x21e58cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21e590: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21e590u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e594: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21e594u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e598: 0x12200061  beqz        $s1, . + 4 + (0x61 << 2)
    ctx->pc = 0x21E598u;
    {
        const bool branch_taken_0x21e598 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E598u;
        // 0x21e59c: 0x269e0001  addiu       $fp, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e598) {
            ctx->pc = 0x21E720u;
            goto label_21e720;
        }
    }
    ctx->pc = 0x21E5A0u;
    // 0x21e5a0: 0x56000060  bnel        $s0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x21E5A0u;
    {
        const bool branch_taken_0x21e5a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e5a0) {
            ctx->pc = 0x21E5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E5A0u;
            // 0x21e5a4: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E724u;
            goto label_21e724;
        }
    }
    ctx->pc = 0x21E5A8u;
    // 0x21e5a8: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x21e5a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x21e5ac: 0x3c170014  lui         $s7, 0x14
    ctx->pc = 0x21e5acu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)20 << 16));
    // 0x21e5b0: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x21e5b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x21e5b4: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x21e5b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21e5b8: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x21e5b8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x21e5bc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x21e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_21e5c0:
    // 0x21e5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e5c4: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x21e5c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x21e5c8: 0x26e509c0  addiu       $a1, $s7, 0x9C0
    ctx->pc = 0x21e5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 2496));
    // 0x21e5cc: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x21e5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x21e5d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21e5d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e5d4: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x21e5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x21e5d8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x21e5d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e5dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E5DCu;
    SET_GPR_U32(ctx, 31, 0x21E5E4u);
    ctx->pc = 0x21E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E5DCu;
    // 0x21e5e0: 0x240803f1  addiu       $t0, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E5DCu, 0x21E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5E4u;
label_21e5e4:
    // 0x21e5e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e5e8: 0x26c50770  addiu       $a1, $s6, 0x770
    ctx->pc = 0x21e5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1904));
    // 0x21e5ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21e5ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e5f0: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x21e5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x21e5f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E5F4u;
    SET_GPR_U32(ctx, 31, 0x21E5FCu);
    ctx->pc = 0x21E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E5F4u;
    // 0x21e5f8: 0x27a8007c  addiu       $t0, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E5F4u, 0x21E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5FCu;
label_21e5fc:
    // 0x21e5fc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x21e5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21e600: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E600u;
    {
        const bool branch_taken_0x21e600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E600u;
        // 0x21e604: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e600) {
            ctx->pc = 0x21E610u;
            goto label_21e610;
        }
    }
    ctx->pc = 0x21E608u;
    // 0x21e608: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E608u;
    SET_GPR_U32(ctx, 31, 0x21E610u);
    ctx->pc = 0x21E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E608u;
    // 0x21e60c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E608u, 0x21E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E610u;
label_21e610:
    // 0x21e610: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21E610u;
    {
        const bool branch_taken_0x21e610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E610u;
        // 0x21e614: 0x8fa50078  lw          $a1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e610) {
            ctx->pc = 0x21E630u;
            goto label_21e630;
        }
    }
    ctx->pc = 0x21E618u;
    // 0x21e618: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21e618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e61c: 0xc08754c  jal         func_21D530
    ctx->pc = 0x21E61Cu;
    SET_GPR_U32(ctx, 31, 0x21E624u);
    ctx->pc = 0x21E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E61Cu;
    // 0x21e620: 0x8fa6007c  lw          $a2, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D530u, 0x21E61Cu, 0x21E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E624u;
label_21e624:
    // 0x21e624: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x21e624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x21e628: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e62c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21e62cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21e630:
    // 0x21e630: 0x5220003c  beql        $s1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x21E630u;
    {
        const bool branch_taken_0x21e630 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e630) {
            ctx->pc = 0x21E634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E630u;
            // 0x21e634: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E724u;
            goto label_21e724;
        }
    }
    ctx->pc = 0x21E638u;
    // 0x21e638: 0x5200ffe1  beql        $s0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x21E638u;
    {
        const bool branch_taken_0x21e638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e638) {
            ctx->pc = 0x21E63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E638u;
            // 0x21e63c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E5C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e5c0;
        }
    }
    ctx->pc = 0x21E640u;
    // 0x21e640: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x21E640u;
    {
        const bool branch_taken_0x21e640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E640u;
        // 0x21e644: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e640) {
            ctx->pc = 0x21E724u;
            goto label_21e724;
        }
    }
    ctx->pc = 0x21E648u;
label_21e648:
    // 0x21e648: 0x24c30074  addiu       $v1, $a2, 0x74
    ctx->pc = 0x21e648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 116));
    // 0x21e64c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x21e64cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21e650: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x21e650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x21e654: 0x14440032  bne         $v0, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x21E654u;
    {
        const bool branch_taken_0x21e654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x21E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E654u;
        // 0x21e658: 0x269e0001  addiu       $fp, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e654) {
            ctx->pc = 0x21E720u;
            goto label_21e720;
        }
    }
    ctx->pc = 0x21E65Cu;
    // 0x21e65c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21e660: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x21e660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x21e664: 0x24420e00  addiu       $v0, $v0, 0xE00
    ctx->pc = 0x21e664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3584));
    // 0x21e668: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x21e668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21e66c: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x21e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x21e670: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21e670u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21e674: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x21e674u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21e678: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21e678u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21e67c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21e67cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21e680: 0x52200028  beql        $s1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x21E680u;
    {
        const bool branch_taken_0x21e680 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e680) {
            ctx->pc = 0x21E684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E680u;
            // 0x21e684: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E724u;
            goto label_21e724;
        }
    }
    ctx->pc = 0x21E688u;
    // 0x21e688: 0x56000026  bnel        $s0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x21E688u;
    {
        const bool branch_taken_0x21e688 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e688) {
            ctx->pc = 0x21E68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E688u;
            // 0x21e68c: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E724u;
            goto label_21e724;
        }
    }
    ctx->pc = 0x21E690u;
    // 0x21e690: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x21e690u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x21e694: 0x3c170014  lui         $s7, 0x14
    ctx->pc = 0x21e694u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)20 << 16));
    // 0x21e698: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x21e698u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x21e69c: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x21e69cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21e6a0: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x21e6a0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x21e6a4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x21e6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_21e6a8:
    // 0x21e6a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e6ac: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x21e6acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x21e6b0: 0x26e50710  addiu       $a1, $s7, 0x710
    ctx->pc = 0x21e6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1808));
    // 0x21e6b4: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x21e6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x21e6b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21e6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e6bc: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x21e6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x21e6c0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x21e6c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e6c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E6C4u;
    SET_GPR_U32(ctx, 31, 0x21E6CCu);
    ctx->pc = 0x21E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E6C4u;
    // 0x21e6c8: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E6C4u, 0x21E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6CCu;
label_21e6cc:
    // 0x21e6cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e6d0: 0x26c50670  addiu       $a1, $s6, 0x670
    ctx->pc = 0x21e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1648));
    // 0x21e6d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21e6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e6d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E6D8u;
    SET_GPR_U32(ctx, 31, 0x21E6E0u);
    ctx->pc = 0x21E6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E6D8u;
    // 0x21e6dc: 0x27a70078  addiu       $a3, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E6D8u, 0x21E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6E0u;
label_21e6e0:
    // 0x21e6e0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x21e6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21e6e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E6E4u;
    {
        const bool branch_taken_0x21e6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E6E4u;
        // 0x21e6e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e6e4) {
            ctx->pc = 0x21E6F4u;
            goto label_21e6f4;
        }
    }
    ctx->pc = 0x21E6ECu;
    // 0x21e6ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E6ECu;
    SET_GPR_U32(ctx, 31, 0x21E6F4u);
    ctx->pc = 0x21E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E6ECu;
    // 0x21e6f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E6ECu, 0x21E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6F4u;
label_21e6f4:
    // 0x21e6f4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E6F4u;
    {
        const bool branch_taken_0x21e6f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e6f4) {
            ctx->pc = 0x21E710u;
            goto label_21e710;
        }
    }
    ctx->pc = 0x21E6FCu;
    // 0x21e6fc: 0xc087536  jal         func_21D4D8
    ctx->pc = 0x21E6FCu;
    SET_GPR_U32(ctx, 31, 0x21E704u);
    ctx->pc = 0x21E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E6FCu;
    // 0x21e700: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D4D8u, 0x21E6FCu, 0x21E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E704u;
label_21e704:
    // 0x21e704: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x21e704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x21e708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21e708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e70c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x21e70cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21e710:
    // 0x21e710: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E710u;
    {
        const bool branch_taken_0x21e710 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e710) {
            ctx->pc = 0x21E714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E710u;
            // 0x21e714: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E724u;
            goto label_21e724;
        }
    }
    ctx->pc = 0x21E718u;
    // 0x21e718: 0x5200ffe3  beql        $s0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x21E718u;
    {
        const bool branch_taken_0x21e718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e718) {
            ctx->pc = 0x21E71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E718u;
            // 0x21e71c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e6a8;
        }
    }
    ctx->pc = 0x21E720u;
label_21e720:
    // 0x21e720: 0x3c0a02d  daddu       $s4, $fp, $zero
    ctx->pc = 0x21e720u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_21e724:
    // 0x21e724: 0x2e820015  sltiu       $v0, $s4, 0x15
    ctx->pc = 0x21e724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x21e728: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x21E728u;
    {
        const bool branch_taken_0x21e728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E728u;
        // 0x21e72c: 0x1430c2  srl         $a2, $s4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e728) {
            ctx->pc = 0x21E550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e550;
        }
    }
    ctx->pc = 0x21E730u;
    // 0x21e730: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21e730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e734: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x21e734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21e738: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x21e738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21e73c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x21e73cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e740: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x21e740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21e744: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x21e744u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e748: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x21e748u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21e74c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x21e74cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21e750: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x21e750u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e754: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x21e754u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21e758: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x21e758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21e75c: 0x3e00008  jr          $ra
    ctx->pc = 0x21E75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E75Cu;
        // 0x21e760: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E764u;
    // 0x21e764: 0x0  nop
    ctx->pc = 0x21e764u;
    // NOP
}
