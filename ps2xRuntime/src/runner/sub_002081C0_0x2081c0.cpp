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

// Function: sub_002081C0
// Address: 0x2081c0 - 0x2084d0
void sub_002081C0_0x2081c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002081C0_0x2081c0");
#endif

    switch (ctx->pc) {
        case 0x208214u: goto label_208214;
        case 0x208234u: goto label_208234;
        case 0x208258u: goto label_208258;
        case 0x2082b8u: goto label_2082b8;
        case 0x2082f8u: goto label_2082f8;
        case 0x2083e4u: goto label_2083e4;
        case 0x208454u: goto label_208454;
        case 0x208494u: goto label_208494;
        default: break;
    }

    ctx->pc = 0x2081c0u;

    // 0x2081c0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2081c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2081c4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2081c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2081c8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2081c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2081cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2081ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2081d0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2081d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2081d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2081d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2081d8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2081d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2081dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2081dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2081e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2081e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2081e4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2081e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2081e8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2081e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2081ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2081ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2081f0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2081f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x2081f4: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x2081f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x2081f8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2081f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2081fc: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x2081fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x208200: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x208200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x208204: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x208204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208208: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x208208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20820c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20820Cu;
    SET_GPR_U32(ctx, 31, 0x208214u);
    ctx->pc = 0x208210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20820Cu;
    // 0x208210: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20820Cu, 0x208214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208214u;
label_208214:
    // 0x208214: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x208214u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x208218: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x208218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x20821c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20821cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208220: 0xaf82d8f8  sw          $v0, -0x2708($gp)
    ctx->pc = 0x208220u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957304), GPR_U32(ctx, 2));
    // 0x208224: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x208224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208228: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x208228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20822c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x20822Cu;
    SET_GPR_U32(ctx, 31, 0x208234u);
    ctx->pc = 0x208230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20822Cu;
    // 0x208230: 0x3c1e0013  lui         $fp, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x20822Cu, 0x208234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208234u;
label_208234:
    // 0x208234: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x208234u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x208238: 0x8f83d8f8  lw          $v1, -0x2708($gp)
    ctx->pc = 0x208238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20823c: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x20823cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x208240: 0xa0700004  sb          $s0, 0x4($v1)
    ctx->pc = 0x208240u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 16));
    // 0x208244: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x208244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x208248: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x208248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20824c: 0xac730030  sw          $s3, 0x30($v1)
    ctx->pc = 0x20824cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 19));
    // 0x208250: 0xa0520034  sb          $s2, 0x34($v0)
    ctx->pc = 0x208250u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 18));
    // 0x208254: 0x2958818  mult        $s1, $s4, $s5
    ctx->pc = 0x208254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_208258:
    // 0x208258: 0x8f83d8f8  lw          $v1, -0x2708($gp)
    ctx->pc = 0x208258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20825c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20825cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x208260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208264: 0x24457428  addiu       $a1, $v0, 0x7428
    ctx->pc = 0x208264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29736));
    // 0x208268: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x208268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x20826c: 0x2462000b  addiu       $v0, $v1, 0xB
    ctx->pc = 0x20826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 11));
    // 0x208270: 0x2466000c  addiu       $a2, $v1, 0xC
    ctx->pc = 0x208270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x208274: 0x2467000d  addiu       $a3, $v1, 0xD
    ctx->pc = 0x208274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 13));
    // 0x208278: 0x2468000e  addiu       $t0, $v1, 0xE
    ctx->pc = 0x208278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
    // 0x20827c: 0x2469000f  addiu       $t1, $v1, 0xF
    ctx->pc = 0x20827cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x208280: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x208280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x208284: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x208284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x208288: 0x246b000a  addiu       $t3, $v1, 0xA
    ctx->pc = 0x208288u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x20828c: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x20828cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x208290: 0x24660005  addiu       $a2, $v1, 0x5
    ctx->pc = 0x208290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x208294: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x208294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x208298: 0x24670006  addiu       $a3, $v1, 0x6
    ctx->pc = 0x208298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x20829c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x20829cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2082a0: 0x24680007  addiu       $t0, $v1, 0x7
    ctx->pc = 0x2082a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x2082a4: 0x24690008  addiu       $t1, $v1, 0x8
    ctx->pc = 0x2082a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2082a8: 0x246a0009  addiu       $t2, $v1, 0x9
    ctx->pc = 0x2082a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
    // 0x2082ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2082acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2082b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2082B0u;
    SET_GPR_U32(ctx, 31, 0x2082B8u);
    ctx->pc = 0x2082B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2082B0u;
    // 0x2082b4: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2082B0u, 0x2082B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082B8u;
label_2082b8:
    // 0x2082b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2082b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2082bc: 0x56000031  bnel        $s0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x2082BCu;
    {
        const bool branch_taken_0x2082bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2082bc) {
            ctx->pc = 0x2082C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2082BCu;
            // 0x2082c0: 0x2958818  mult        $s1, $s4, $s5 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x208384u;
            goto label_208384;
        }
    }
    ctx->pc = 0x2082C4u;
    // 0x2082c4: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x2082c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2082c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2082c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2082cc: 0x27c57518  addiu       $a1, $fp, 0x7518
    ctx->pc = 0x2082ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 29976));
    // 0x2082d0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x2082d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x2082d4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2082d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2082d8: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x2082d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x2082dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2082dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2082e0: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x2082e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2082e4: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x2082e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2082e8: 0x27aa0044  addiu       $t2, $sp, 0x44
    ctx->pc = 0x2082e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2082ec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2082ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2082f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2082F0u;
    SET_GPR_U32(ctx, 31, 0x2082F8u);
    ctx->pc = 0x2082F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2082F0u;
    // 0x2082f4: 0x27ab0048  addiu       $t3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2082F0u, 0x2082F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2082F8u;
label_2082f8:
    // 0x2082f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2082f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2082fc: 0x56000021  bnel        $s0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x2082FCu;
    {
        const bool branch_taken_0x2082fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2082fc) {
            ctx->pc = 0x208300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2082FCu;
            // 0x208300: 0x2958818  mult        $s1, $s4, $s5 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x208384u;
            goto label_208384;
        }
    }
    ctx->pc = 0x208304u;
    // 0x208304: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x208304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x208308: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x208308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20830c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x20830cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x208310: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x208310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x208314: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x208314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x208318: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x208318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20831c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x20831cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x208320: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x208320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x208324: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x208324u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x208328: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208328u;
    {
        const bool branch_taken_0x208328 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x208328) {
            ctx->pc = 0x20832Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208328u;
            // 0x20832c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208330u;
            goto label_208330;
        }
    }
    ctx->pc = 0x208330u;
label_208330:
    // 0x208330: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x208330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x208334: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x208334u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208338: 0x1012  mflo        $v0
    ctx->pc = 0x208338u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x20833c: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x20833cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x208340: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x208340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x208344: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x208344u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x208348: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x208348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x20834c: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x20834cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x208350: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x208350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x208354: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x208354u;
    {
        const bool branch_taken_0x208354 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x208358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208354u;
        // 0x208358: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208354) {
            ctx->pc = 0x208380u;
            goto label_208380;
        }
    }
    ctx->pc = 0x20835Cu;
    // 0x20835c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20835Cu;
    {
        const bool branch_taken_0x20835c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20835c) {
            ctx->pc = 0x208360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20835Cu;
            // 0x208360: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208364u;
            goto label_208364;
        }
    }
    ctx->pc = 0x208364u;
label_208364:
    // 0x208364: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x208364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208368: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x208368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x20836c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x20836cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208370: 0x1012  mflo        $v0
    ctx->pc = 0x208370u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x208374: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x208374u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208378: 0x1012  mflo        $v0
    ctx->pc = 0x208378u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x20837c: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x20837cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_208380:
    // 0x208380: 0x2958818  mult        $s1, $s4, $s5
    ctx->pc = 0x208380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_208384:
    // 0x208384: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x208384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x208388: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x208388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x20838c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x20838Cu;
    {
        const bool branch_taken_0x20838c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20838Cu;
        // 0x208390: 0xa040002c  sb          $zero, 0x2C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20838c) {
            ctx->pc = 0x208404u;
            goto label_208404;
        }
    }
    ctx->pc = 0x208394u;
    // 0x208394: 0x8f82d8f4  lw          $v0, -0x270C($gp)
    ctx->pc = 0x208394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    // 0x208398: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x208398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x20839c: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x20839cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2083a0: 0x14e30006  bne         $a3, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2083A0u;
    {
        const bool branch_taken_0x2083a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x2083A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2083A0u;
        // 0x2083a4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2083a0) {
            ctx->pc = 0x2083BCu;
            goto label_2083bc;
        }
    }
    ctx->pc = 0x2083A8u;
    // 0x2083a8: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x2083a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2083ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2083acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2083b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2083b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2083b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2083B4u;
    {
        const bool branch_taken_0x2083b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2083B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2083B4u;
        // 0x2083b8: 0xa043002c  sb          $v1, 0x2C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2083b4) {
            ctx->pc = 0x208404u;
            goto label_208404;
        }
    }
    ctx->pc = 0x2083BCu;
label_2083bc:
    // 0x2083bc: 0x54e20012  bnel        $a3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2083BCu;
    {
        const bool branch_taken_0x2083bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2083bc) {
            ctx->pc = 0x2083C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2083BCu;
            // 0x2083c0: 0x2958818  mult        $s1, $s4, $s5 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x208408u;
            goto label_208408;
        }
    }
    ctx->pc = 0x2083C4u;
    // 0x2083c4: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x2083c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2083c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2083c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2083cc: 0x26e574a0  addiu       $a1, $s7, 0x74A0
    ctx->pc = 0x2083ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x2083d0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2083d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2083d4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2083d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2083d8: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2083d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2083dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2083DCu;
    SET_GPR_U32(ctx, 31, 0x2083E4u);
    ctx->pc = 0x2083E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2083DCu;
    // 0x2083e0: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2083DCu, 0x2083E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083E4u;
label_2083e4:
    // 0x2083e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2083e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2083e8: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2083E8u;
    {
        const bool branch_taken_0x2083e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2083e8) {
            ctx->pc = 0x2083ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2083E8u;
            // 0x2083ec: 0x2958818  mult        $s1, $s4, $s5 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x208408u;
            goto label_208408;
        }
    }
    ctx->pc = 0x2083F0u;
    // 0x2083f0: 0x8f83d8f8  lw          $v1, -0x2708($gp)
    ctx->pc = 0x2083f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2083f4: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x2083f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2083f8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2083f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2083fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2083fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x208400: 0xa062002c  sb          $v0, 0x2C($v1)
    ctx->pc = 0x208400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 2));
label_208404:
    // 0x208404: 0x2958818  mult        $s1, $s4, $s5
    ctx->pc = 0x208404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_208408:
    // 0x208408: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x208408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20840c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x20840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x208410: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x208410u;
    {
        const bool branch_taken_0x208410 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208410u;
        // 0x208414: 0xa040002d  sb          $zero, 0x2D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 45), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208410) {
            ctx->pc = 0x20848Cu;
            goto label_20848c;
        }
    }
    ctx->pc = 0x208418u;
    // 0x208418: 0x8f83d8f4  lw          $v1, -0x270C($gp)
    ctx->pc = 0x208418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    // 0x20841c: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x20841cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x208420: 0x11000012  beqz        $t0, . + 4 + (0x12 << 2)
    ctx->pc = 0x208420u;
    {
        const bool branch_taken_0x208420 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x208424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208420u;
        // 0x208424: 0x8f82d8f8  lw          $v0, -0x2708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208420) {
            ctx->pc = 0x20846Cu;
            goto label_20846c;
        }
    }
    ctx->pc = 0x208428u;
    // 0x208428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20842c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x20842cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x208430: 0x26c575a8  addiu       $a1, $s6, 0x75A8
    ctx->pc = 0x208430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 30120));
    // 0x208434: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x208434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x208438: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x208438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20843c: 0x38e3001f  xori        $v1, $a3, 0x1F
    ctx->pc = 0x20843cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)31);
    // 0x208440: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x208440u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208444: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x208444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x208448: 0x3380a  movz        $a3, $zero, $v1
    ctx->pc = 0x208448u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x20844c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20844Cu;
    SET_GPR_U32(ctx, 31, 0x208454u);
    ctx->pc = 0x208450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20844Cu;
    // 0x208450: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20844Cu, 0x208454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208454u;
label_208454:
    // 0x208454: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208458: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x208458u;
    {
        const bool branch_taken_0x208458 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208458u;
        // 0x20845c: 0x8f82d8f8  lw          $v0, -0x2708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208458) {
            ctx->pc = 0x20848Cu;
            goto label_20848c;
        }
    }
    ctx->pc = 0x208460u;
    // 0x208460: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x208460u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x208464: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x208464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x208468: 0xa043002d  sb          $v1, 0x2D($v0)
    ctx->pc = 0x208468u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 45), (uint8_t)GPR_U32(ctx, 3));
label_20846c:
    // 0x20846c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20846Cu;
    {
        const bool branch_taken_0x20846c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20846Cu;
        // 0x208470: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20846c) {
            ctx->pc = 0x20848Cu;
            goto label_20848c;
        }
    }
    ctx->pc = 0x208474u;
    // 0x208474: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x208474u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208478: 0x2e830002  sltiu       $v1, $s4, 0x2
    ctx->pc = 0x208478u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x20847c: 0x1460ff76  bnez        $v1, . + 4 + (-0x8A << 2)
    ctx->pc = 0x20847Cu;
    {
        const bool branch_taken_0x20847c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x208480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20847Cu;
        // 0x208480: 0x2958818  mult        $s1, $s4, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20847c) {
            ctx->pc = 0x208258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_208258;
        }
    }
    ctx->pc = 0x208484u;
    // 0x208484: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x208484u;
    {
        const bool branch_taken_0x208484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208484u;
        // 0x208488: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208484) {
            ctx->pc = 0x20849Cu;
            goto label_20849c;
        }
    }
    ctx->pc = 0x20848Cu;
label_20848c:
    // 0x20848c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x20848Cu;
    SET_GPR_U32(ctx, 31, 0x208494u);
    ctx->pc = 0x208490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20848Cu;
    // 0x208490: 0x8f84d8f8  lw          $a0, -0x2708($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x20848Cu, 0x208494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208494u;
label_208494:
    // 0x208494: 0xaf80d8f8  sw          $zero, -0x2708($gp)
    ctx->pc = 0x208494u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957304), GPR_U32(ctx, 0));
    // 0x208498: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x208498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20849c:
    // 0x20849c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x20849cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2084a0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2084a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2084a4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2084a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2084a8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2084a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2084ac: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2084acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2084b0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2084b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2084b4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x2084b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2084b8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2084b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2084bc: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x2084bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2084c0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2084c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2084c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2084C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2084C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2084C4u;
        // 0x2084c8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2084C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2084CCu;
    // 0x2084cc: 0x0  nop
    ctx->pc = 0x2084ccu;
    // NOP
}
