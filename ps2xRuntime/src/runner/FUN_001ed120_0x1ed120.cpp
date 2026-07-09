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

// Function: FUN_001ed120
// Address: 0x1ed120 - 0x1ed550
void FUN_001ed120_0x1ed120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ed120_0x1ed120");
#endif

    switch (ctx->pc) {
        case 0x1ed164u: goto label_1ed164;
        case 0x1ed17cu: goto label_1ed17c;
        case 0x1ed1c0u: goto label_1ed1c0;
        case 0x1ed1dcu: goto label_1ed1dc;
        case 0x1ed1ecu: goto label_1ed1ec;
        case 0x1ed208u: goto label_1ed208;
        case 0x1ed228u: goto label_1ed228;
        case 0x1ed238u: goto label_1ed238;
        case 0x1ed24cu: goto label_1ed24c;
        case 0x1ed270u: goto label_1ed270;
        case 0x1ed290u: goto label_1ed290;
        case 0x1ed2b0u: goto label_1ed2b0;
        case 0x1ed2c8u: goto label_1ed2c8;
        case 0x1ed2dcu: goto label_1ed2dc;
        case 0x1ed34cu: goto label_1ed34c;
        case 0x1ed390u: goto label_1ed390;
        case 0x1ed3a4u: goto label_1ed3a4;
        case 0x1ed3c0u: goto label_1ed3c0;
        case 0x1ed410u: goto label_1ed410;
        case 0x1ed428u: goto label_1ed428;
        case 0x1ed474u: goto label_1ed474;
        case 0x1ed48cu: goto label_1ed48c;
        case 0x1ed4a4u: goto label_1ed4a4;
        case 0x1ed4c0u: goto label_1ed4c0;
        case 0x1ed4d4u: goto label_1ed4d4;
        case 0x1ed4ecu: goto label_1ed4ec;
        case 0x1ed508u: goto label_1ed508;
        case 0x1ed51cu: goto label_1ed51c;
        default: break;
    }

    ctx->pc = 0x1ed120u;

    // 0x1ed120: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ed120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1ed124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed128: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ed128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed12c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1ed12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1ed130: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1ed130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1ed134: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ed134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ed138: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1ed138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1ed13c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1ed13cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1ed140: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1ed140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1ed144: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1ed144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1ed148: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1ed148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1ed14c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1ed14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1ed150: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ed150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ed154: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1ed154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1ed158: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ed158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ed15c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1ED15Cu;
    SET_GPR_U32(ctx, 31, 0x1ED164u);
    ctx->pc = 0x1ED160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED15Cu;
    // 0x1ed160: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1ED15Cu, 0x1ED164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED164u;
label_1ed164:
    // 0x1ed164: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1ed164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ed168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed16c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1ed16cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed170: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ed170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ed174: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1ED174u;
    SET_GPR_U32(ctx, 31, 0x1ED17Cu);
    ctx->pc = 0x1ED178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED174u;
    // 0x1ed178: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1ED174u, 0x1ED17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED17Cu;
label_1ed17c:
    // 0x1ed17c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1ed17cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ed180: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1ed180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1ed184: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1ed184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ed188: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1ed188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1ed18c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1ed18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1ed190: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed194: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1ed194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1ed198: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1ed198u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1ed19c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1ed19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1ed1a0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1ed1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1ed1a4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1ed1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1ed1a8: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1ed1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1ed1ac: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1ed1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1ed1b0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ed1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ed1b4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1ed1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1ed1b8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1ED1B8u;
    SET_GPR_U32(ctx, 31, 0x1ED1C0u);
    ctx->pc = 0x1ED1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED1B8u;
    // 0x1ed1bc: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1ED1B8u, 0x1ED1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1C0u;
label_1ed1c0:
    // 0x1ed1c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED1C0u;
    {
        const bool branch_taken_0x1ed1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED1C0u;
        // 0x1ed1c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed1c0) {
            ctx->pc = 0x1ED1DCu;
            goto label_1ed1dc;
        }
    }
    ctx->pc = 0x1ED1C8u;
    // 0x1ed1c8: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1ed1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1ed1cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed1d0: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1ed1d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1ed1d4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1ED1D4u;
    SET_GPR_U32(ctx, 31, 0x1ED1DCu);
    ctx->pc = 0x1ED1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED1D4u;
    // 0x1ed1d8: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1ED1D4u, 0x1ED1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1DCu;
label_1ed1dc:
    // 0x1ed1dc: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1ed1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1ed1e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed1e4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1ED1E4u;
    SET_GPR_U32(ctx, 31, 0x1ED1ECu);
    ctx->pc = 0x1ED1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED1E4u;
    // 0x1ed1e8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1ED1E4u, 0x1ED1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED1ECu;
label_1ed1ec:
    // 0x1ed1ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED1ECu;
    {
        const bool branch_taken_0x1ed1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED1ECu;
        // 0x1ed1f0: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed1ec) {
            ctx->pc = 0x1ED208u;
            goto label_1ed208;
        }
    }
    ctx->pc = 0x1ED1F4u;
    // 0x1ed1f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ed1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed1f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed1fc: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1ed1fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1ed200: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1ED200u;
    SET_GPR_U32(ctx, 31, 0x1ED208u);
    ctx->pc = 0x1ED204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED200u;
    // 0x1ed204: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1ED200u, 0x1ED208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED208u;
label_1ed208:
    // 0x1ed208: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ed208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ed20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed210: 0x24a5e538  addiu       $a1, $a1, -0x1AC8
    ctx->pc = 0x1ed210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960440));
    // 0x1ed214: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ed214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed218: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ed218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed21c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ed21cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED220u;
    SET_GPR_U32(ctx, 31, 0x1ED228u);
    ctx->pc = 0x1ED224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED220u;
    // 0x1ed224: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED220u, 0x1ED228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED228u;
label_1ed228:
    // 0x1ed228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed22c: 0x16000080  bnez        $s0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1ED22Cu;
    {
        const bool branch_taken_0x1ed22c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED22Cu;
        // 0x1ed230: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed22c) {
            ctx->pc = 0x1ED430u;
            goto label_1ed430;
        }
    }
    ctx->pc = 0x1ED234u;
    // 0x1ed234: 0x0  nop
    ctx->pc = 0x1ed234u;
    // NOP
label_1ed238:
    // 0x1ed238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed23c: 0x24457330  addiu       $a1, $v0, 0x7330
    ctx->pc = 0x1ed23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29488));
    // 0x1ed240: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ed240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED244u;
    SET_GPR_U32(ctx, 31, 0x1ED24Cu);
    ctx->pc = 0x1ED248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED244u;
    // 0x1ed248: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED244u, 0x1ED24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED24Cu;
label_1ed24c:
    // 0x1ed24c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed250: 0x16000077  bnez        $s0, . + 4 + (0x77 << 2)
    ctx->pc = 0x1ED250u;
    {
        const bool branch_taken_0x1ed250 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED250u;
        // 0x1ed254: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed250) {
            ctx->pc = 0x1ED430u;
            goto label_1ed430;
        }
    }
    ctx->pc = 0x1ED258u;
    // 0x1ed258: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1ed258u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed260: 0x2445e598  addiu       $a1, $v0, -0x1A68
    ctx->pc = 0x1ed260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960536));
    // 0x1ed264: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1ed264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ed268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED268u;
    SET_GPR_U32(ctx, 31, 0x1ED270u);
    ctx->pc = 0x1ED26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED268u;
    // 0x1ed26c: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED268u, 0x1ED270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED270u;
label_1ed270:
    // 0x1ed270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed274: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1ED274u;
    {
        const bool branch_taken_0x1ed274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED274u;
        // 0x1ed278: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed274) {
            ctx->pc = 0x1ED430u;
            goto label_1ed430;
        }
    }
    ctx->pc = 0x1ED27Cu;
    // 0x1ed27c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1ed27cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ed280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed284: 0x2445e5e0  addiu       $a1, $v0, -0x1A20
    ctx->pc = 0x1ed284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x1ed288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED288u;
    SET_GPR_U32(ctx, 31, 0x1ED290u);
    ctx->pc = 0x1ED28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED288u;
    // 0x1ed28c: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED288u, 0x1ED290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED290u;
label_1ed290:
    // 0x1ed290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed294: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1ED294u;
    {
        const bool branch_taken_0x1ed294 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED294u;
        // 0x1ed298: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed294) {
            ctx->pc = 0x1ED430u;
            goto label_1ed430;
        }
    }
    ctx->pc = 0x1ED29Cu;
    // 0x1ed29c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1ed29cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed2a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2a4: 0x2445e618  addiu       $a1, $v0, -0x19E8
    ctx->pc = 0x1ed2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960664));
    // 0x1ed2a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED2A8u;
    SET_GPR_U32(ctx, 31, 0x1ED2B0u);
    ctx->pc = 0x1ED2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED2A8u;
    // 0x1ed2ac: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED2A8u, 0x1ED2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2B0u;
label_1ed2b0:
    // 0x1ed2b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2b4: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1ED2B4u;
    {
        const bool branch_taken_0x1ed2b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2B4u;
        // 0x1ed2b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed2b4) {
            ctx->pc = 0x1ED3CCu;
            goto label_1ed3cc;
        }
    }
    ctx->pc = 0x1ED2BCu;
    // 0x1ed2bc: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1ed2bcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1ed2c0: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1ed2c0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1ed2c4: 0x0  nop
    ctx->pc = 0x1ed2c4u;
    // NOP
label_1ed2c8:
    // 0x1ed2c8: 0x27c5e658  addiu       $a1, $fp, -0x19A8
    ctx->pc = 0x1ed2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294960728));
    // 0x1ed2cc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1ed2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2d0: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1ed2d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ed2d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED2D4u;
    SET_GPR_U32(ctx, 31, 0x1ED2DCu);
    ctx->pc = 0x1ED2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED2D4u;
    // 0x1ed2d8: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED2D4u, 0x1ED2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2DCu;
label_1ed2dc:
    // 0x1ed2dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2e0: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1ED2E0u;
    {
        const bool branch_taken_0x1ed2e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2E0u;
        // 0x1ed2e4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed2e0) {
            ctx->pc = 0x1ED3CCu;
            goto label_1ed3cc;
        }
    }
    ctx->pc = 0x1ED2E8u;
    // 0x1ed2e8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1ed2e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2ec: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1ed2ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ed2f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED2F0u;
    {
        const bool branch_taken_0x1ed2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2F0u;
        // 0x1ed2f4: 0x3c115053  lui         $s1, 0x5053 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed2f0) {
            ctx->pc = 0x1ED310u;
            goto label_1ed310;
        }
    }
    ctx->pc = 0x1ED2F8u;
    // 0x1ed2f8: 0x3c124449  lui         $s2, 0x4449
    ctx->pc = 0x1ed2f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17481 << 16));
    // 0x1ed2fc: 0x3631574f  ori         $s1, $s1, 0x574F
    ctx->pc = 0x1ed2fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)22351);
    // 0x1ed300: 0x36524753  ori         $s2, $s2, 0x4753
    ctx->pc = 0x1ed300u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18259);
    // 0x1ed304: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x1ed304u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ed308: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED308u;
    {
        const bool branch_taken_0x1ed308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED308u;
        // 0x1ed30c: 0x2415007f  addiu       $s5, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed308) {
            ctx->pc = 0x1ED328u;
            goto label_1ed328;
        }
    }
    ctx->pc = 0x1ED310u;
label_1ed310:
    // 0x1ed310: 0x3c115043  lui         $s1, 0x5043
    ctx->pc = 0x1ed310u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20547 << 16));
    // 0x1ed314: 0x3c124449  lui         $s2, 0x4449
    ctx->pc = 0x1ed314u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17481 << 16));
    // 0x1ed318: 0x8fa9002c  lw          $t1, 0x2C($sp)
    ctx->pc = 0x1ed318u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ed31c: 0x3631574f  ori         $s1, $s1, 0x574F
    ctx->pc = 0x1ed31cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)22351);
    // 0x1ed320: 0x36525943  ori         $s2, $s2, 0x5943
    ctx->pc = 0x1ed320u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)22851);
    // 0x1ed324: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x1ed324u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1ed328:
    // 0x1ed328: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ed328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ed32c: 0x27b30038  addiu       $s3, $sp, 0x38
    ctx->pc = 0x1ed32cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ed330: 0x2454e688  addiu       $s4, $v0, -0x1978
    ctx->pc = 0x1ed330u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960776));
    // 0x1ed334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed338: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ed338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed33c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ed33cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed340: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ed340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed344: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED344u;
    SET_GPR_U32(ctx, 31, 0x1ED34Cu);
    ctx->pc = 0x1ED348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED344u;
    // 0x1ed348: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED344u, 0x1ED34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED34Cu;
label_1ed34c:
    // 0x1ed34c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed350: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED350u;
    {
        const bool branch_taken_0x1ed350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED350u;
        // 0x1ed354: 0x8faa0030  lw          $t2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed350) {
            ctx->pc = 0x1ED374u;
            goto label_1ed374;
        }
    }
    ctx->pc = 0x1ED358u;
    // 0x1ed358: 0x3c025053  lui         $v0, 0x5053
    ctx->pc = 0x1ed358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20563 << 16));
    // 0x1ed35c: 0x3442574f  ori         $v0, $v0, 0x574F
    ctx->pc = 0x1ed35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22351);
    // 0x1ed360: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1ED360u;
    {
        const bool branch_taken_0x1ed360 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ED364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED360u;
        // 0x1ed364: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed360) {
            ctx->pc = 0x1ED394u;
            goto label_1ed394;
        }
    }
    ctx->pc = 0x1ED368u;
    // 0x1ed368: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ed368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ed36c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ED36Cu;
    {
        const bool branch_taken_0x1ed36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed36c) {
            ctx->pc = 0x1ED394u;
            goto label_1ed394;
        }
    }
    ctx->pc = 0x1ED374u;
label_1ed374:
    // 0x1ed374: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ed374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed378: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ed378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed37c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ed37cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed380: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1ed380u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed384: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x1ed384u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED388u;
    SET_GPR_U32(ctx, 31, 0x1ED390u);
    ctx->pc = 0x1ED38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED388u;
    // 0x1ed38c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED388u, 0x1ED390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED390u;
label_1ed390:
    // 0x1ed390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ed394:
    // 0x1ed394: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1ED394u;
    {
        const bool branch_taken_0x1ed394 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed394) {
            ctx->pc = 0x1ED3CCu;
            goto label_1ed3cc;
        }
    }
    ctx->pc = 0x1ED39Cu;
    // 0x1ed39c: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1ED39Cu;
    SET_GPR_U32(ctx, 31, 0x1ED3A4u);
    ctx->pc = 0x1ED3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED39Cu;
    // 0x1ed3a0: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1ED39Cu, 0x1ED3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED3A4u;
label_1ed3a4:
    // 0x1ed3a4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1ed3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed3a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ed3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed3ac: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1ed3acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed3b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed3b4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1ed3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1ed3b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED3B8u;
    SET_GPR_U32(ctx, 31, 0x1ED3C0u);
    ctx->pc = 0x1ED3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED3B8u;
    // 0x1ed3bc: 0x26e5e6c0  addiu       $a1, $s7, -0x1940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294960832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED3B8u, 0x1ED3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED3C0u;
label_1ed3c0:
    // 0x1ed3c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed3c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed3c4: 0x1200ffc0  beqz        $s0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1ED3C4u;
    {
        const bool branch_taken_0x1ed3c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3C4u;
        // 0x1ed3c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3c4) {
            ctx->pc = 0x1ED2C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ed2c8;
        }
    }
    ctx->pc = 0x1ED3CCu;
label_1ed3cc:
    // 0x1ed3cc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED3CCu;
    {
        const bool branch_taken_0x1ed3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3CCu;
        // 0x1ed3d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3cc) {
            ctx->pc = 0x1ED3F0u;
            goto label_1ed3f0;
        }
    }
    ctx->pc = 0x1ED3D4u;
    // 0x1ed3d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ed3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ed3d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED3D8u;
    {
        const bool branch_taken_0x1ed3d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ED3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3D8u;
        // 0x1ed3dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3d8) {
            ctx->pc = 0x1ED3F0u;
            goto label_1ed3f0;
        }
    }
    ctx->pc = 0x1ED3E0u;
    // 0x1ed3e0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED3E0u;
    {
        const bool branch_taken_0x1ed3e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ED3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3E0u;
        // 0x1ed3e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3e0) {
            ctx->pc = 0x1ED3F0u;
            goto label_1ed3f0;
        }
    }
    ctx->pc = 0x1ED3E8u;
    // 0x1ed3e8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED3E8u;
    {
        const bool branch_taken_0x1ed3e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ED3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3E8u;
        // 0x1ed3ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3e8) {
            ctx->pc = 0x1ED3F8u;
            goto label_1ed3f8;
        }
    }
    ctx->pc = 0x1ED3F0u;
label_1ed3f0:
    // 0x1ed3f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ed3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed3f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ed3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ed3f8:
    // 0x1ed3f8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED3F8u;
    {
        const bool branch_taken_0x1ed3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ED3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3F8u;
        // 0x1ed3fc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3f8) {
            ctx->pc = 0x1ED418u;
            goto label_1ed418;
        }
    }
    ctx->pc = 0x1ED400u;
    // 0x1ed400: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ED400u;
    {
        const bool branch_taken_0x1ed400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED400u;
        // 0x1ed404: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed400) {
            ctx->pc = 0x1ED428u;
            goto label_1ed428;
        }
    }
    ctx->pc = 0x1ED408u;
    // 0x1ed408: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ED408u;
    SET_GPR_U32(ctx, 31, 0x1ED410u);
    ctx->pc = 0x1ED40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED408u;
    // 0x1ed40c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ED408u, 0x1ED410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED410u;
label_1ed410:
    // 0x1ed410: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED410u;
    {
        const bool branch_taken_0x1ed410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED410u;
        // 0x1ed414: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed410) {
            ctx->pc = 0x1ED428u;
            goto label_1ed428;
        }
    }
    ctx->pc = 0x1ED418u;
label_1ed418:
    // 0x1ed418: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED418u;
    {
        const bool branch_taken_0x1ed418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed418) {
            ctx->pc = 0x1ED428u;
            goto label_1ed428;
        }
    }
    ctx->pc = 0x1ED420u;
    // 0x1ed420: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ED420u;
    SET_GPR_U32(ctx, 31, 0x1ED428u);
    ctx->pc = 0x1ED424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED420u;
    // 0x1ed424: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ED420u, 0x1ED428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED428u;
label_1ed428:
    // 0x1ed428: 0x1200ff83  beqz        $s0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x1ED428u;
    {
        const bool branch_taken_0x1ed428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED428u;
        // 0x1ed42c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed428) {
            ctx->pc = 0x1ED238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ed238;
        }
    }
    ctx->pc = 0x1ED430u;
label_1ed430:
    // 0x1ed430: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED430u;
    {
        const bool branch_taken_0x1ed430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED430u;
        // 0x1ed434: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed430) {
            ctx->pc = 0x1ED454u;
            goto label_1ed454;
        }
    }
    ctx->pc = 0x1ED438u;
    // 0x1ed438: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ed438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ed43c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED43Cu;
    {
        const bool branch_taken_0x1ed43c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ED440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED43Cu;
        // 0x1ed440: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed43c) {
            ctx->pc = 0x1ED454u;
            goto label_1ed454;
        }
    }
    ctx->pc = 0x1ED444u;
    // 0x1ed444: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED444u;
    {
        const bool branch_taken_0x1ed444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ED448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED444u;
        // 0x1ed448: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed444) {
            ctx->pc = 0x1ED454u;
            goto label_1ed454;
        }
    }
    ctx->pc = 0x1ED44Cu;
    // 0x1ed44c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED44Cu;
    {
        const bool branch_taken_0x1ed44c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED44Cu;
        // 0x1ed450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed44c) {
            ctx->pc = 0x1ED45Cu;
            goto label_1ed45c;
        }
    }
    ctx->pc = 0x1ED454u;
label_1ed454:
    // 0x1ed454: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ed454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ed458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ed45c:
    // 0x1ed45c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED45Cu;
    {
        const bool branch_taken_0x1ed45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ED460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED45Cu;
        // 0x1ed460: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed45c) {
            ctx->pc = 0x1ED47Cu;
            goto label_1ed47c;
        }
    }
    ctx->pc = 0x1ED464u;
    // 0x1ed464: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ED464u;
    {
        const bool branch_taken_0x1ed464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED464u;
        // 0x1ed468: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed464) {
            ctx->pc = 0x1ED48Cu;
            goto label_1ed48c;
        }
    }
    ctx->pc = 0x1ED46Cu;
    // 0x1ed46c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ED46Cu;
    SET_GPR_U32(ctx, 31, 0x1ED474u);
    ctx->pc = 0x1ED470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED46Cu;
    // 0x1ed470: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ED46Cu, 0x1ED474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED474u;
label_1ed474:
    // 0x1ed474: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED474u;
    {
        const bool branch_taken_0x1ed474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED474u;
        // 0x1ed478: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed474) {
            ctx->pc = 0x1ED48Cu;
            goto label_1ed48c;
        }
    }
    ctx->pc = 0x1ED47Cu;
label_1ed47c:
    // 0x1ed47c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED47Cu;
    {
        const bool branch_taken_0x1ed47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED47Cu;
        // 0x1ed480: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed47c) {
            ctx->pc = 0x1ED490u;
            goto label_1ed490;
        }
    }
    ctx->pc = 0x1ED484u;
    // 0x1ed484: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ED484u;
    SET_GPR_U32(ctx, 31, 0x1ED48Cu);
    ctx->pc = 0x1ED488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED484u;
    // 0x1ed488: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ED484u, 0x1ED48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED48Cu;
label_1ed48c:
    // 0x1ed48c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1ed48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1ed490:
    // 0x1ed490: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1ED490u;
    {
        const bool branch_taken_0x1ed490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED490u;
        // 0x1ed494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed490) {
            ctx->pc = 0x1ED4D4u;
            goto label_1ed4d4;
        }
    }
    ctx->pc = 0x1ED498u;
    // 0x1ed498: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1ed498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1ed49c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1ED49Cu;
    SET_GPR_U32(ctx, 31, 0x1ED4A4u);
    ctx->pc = 0x1ED4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED49Cu;
    // 0x1ed4a0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1ED49Cu, 0x1ED4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4A4u;
label_1ed4a4:
    // 0x1ed4a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1ED4A4u;
    {
        const bool branch_taken_0x1ed4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4A4u;
        // 0x1ed4a8: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed4a4) {
            ctx->pc = 0x1ED4D8u;
            goto label_1ed4d8;
        }
    }
    ctx->pc = 0x1ED4ACu;
    // 0x1ed4ac: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED4ACu;
    {
        const bool branch_taken_0x1ed4ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4ACu;
        // 0x1ed4b0: 0x3c055053  lui         $a1, 0x5053 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed4ac) {
            ctx->pc = 0x1ED4C8u;
            goto label_1ed4c8;
        }
    }
    ctx->pc = 0x1ED4B4u;
    // 0x1ed4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed4b8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1ED4B8u;
    SET_GPR_U32(ctx, 31, 0x1ED4C0u);
    ctx->pc = 0x1ED4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4B8u;
    // 0x1ed4bc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1ED4B8u, 0x1ED4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4C0u;
label_1ed4c0:
    // 0x1ed4c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED4C0u;
    {
        const bool branch_taken_0x1ed4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4C0u;
        // 0x1ed4c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed4c0) {
            ctx->pc = 0x1ED4D4u;
            goto label_1ed4d4;
        }
    }
    ctx->pc = 0x1ED4C8u;
label_1ed4c8:
    // 0x1ed4c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed4cc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1ED4CCu;
    SET_GPR_U32(ctx, 31, 0x1ED4D4u);
    ctx->pc = 0x1ED4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4CCu;
    // 0x1ed4d0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1ED4CCu, 0x1ED4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4D4u;
label_1ed4d4:
    // 0x1ed4d4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1ed4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1ed4d8:
    // 0x1ed4d8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1ED4D8u;
    {
        const bool branch_taken_0x1ed4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4D8u;
        // 0x1ed4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed4d8) {
            ctx->pc = 0x1ED51Cu;
            goto label_1ed51c;
        }
    }
    ctx->pc = 0x1ED4E0u;
    // 0x1ed4e0: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1ed4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1ed4e4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1ED4E4u;
    SET_GPR_U32(ctx, 31, 0x1ED4ECu);
    ctx->pc = 0x1ED4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4E4u;
    // 0x1ed4e8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1ED4E4u, 0x1ED4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4ECu;
label_1ed4ec:
    // 0x1ed4ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1ED4ECu;
    {
        const bool branch_taken_0x1ed4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4ECu;
        // 0x1ed4f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed4ec) {
            ctx->pc = 0x1ED520u;
            goto label_1ed520;
        }
    }
    ctx->pc = 0x1ED4F4u;
    // 0x1ed4f4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED4F4u;
    {
        const bool branch_taken_0x1ed4f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED4F4u;
        // 0x1ed4f8: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed4f4) {
            ctx->pc = 0x1ED510u;
            goto label_1ed510;
        }
    }
    ctx->pc = 0x1ED4FCu;
    // 0x1ed4fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed500: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1ED500u;
    SET_GPR_U32(ctx, 31, 0x1ED508u);
    ctx->pc = 0x1ED504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED500u;
    // 0x1ed504: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1ED500u, 0x1ED508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED508u;
label_1ed508:
    // 0x1ed508: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED508u;
    {
        const bool branch_taken_0x1ed508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED508u;
        // 0x1ed50c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed508) {
            ctx->pc = 0x1ED51Cu;
            goto label_1ed51c;
        }
    }
    ctx->pc = 0x1ED510u;
label_1ed510:
    // 0x1ed510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed514: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1ED514u;
    SET_GPR_U32(ctx, 31, 0x1ED51Cu);
    ctx->pc = 0x1ED518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED514u;
    // 0x1ed518: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1ED514u, 0x1ED51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED51Cu;
label_1ed51c:
    // 0x1ed51c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ed51cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ed520:
    // 0x1ed520: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1ed520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ed524: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1ed524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ed528: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1ed528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ed52c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1ed52cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ed530: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1ed530u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ed534: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1ed534u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ed538: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1ed538u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ed53c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ed53cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ed540: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1ed540u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ed544: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ed544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ed548: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED548u;
        // 0x1ed54c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED550u;
}
