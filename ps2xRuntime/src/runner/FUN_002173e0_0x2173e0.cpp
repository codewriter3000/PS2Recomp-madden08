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

// Function: FUN_002173e0
// Address: 0x2173e0 - 0x2176f0
void FUN_002173e0_0x2173e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002173e0_0x2173e0");
#endif

    switch (ctx->pc) {
        case 0x217430u: goto label_217430;
        case 0x217448u: goto label_217448;
        case 0x217478u: goto label_217478;
        case 0x217498u: goto label_217498;
        case 0x217658u: goto label_217658;
        case 0x2176b8u: goto label_2176b8;
        default: break;
    }

    ctx->pc = 0x2173e0u;

    // 0x2173e0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x2173e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x2173e4: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x2173e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x2173e8: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x2173e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x2173ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2173ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173f0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x2173f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2173f4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2173f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173f8: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x2173f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x2173fc: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x2173fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x217400: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x217400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x217404: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x217404u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217408: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21740c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21740cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217410: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x217410u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217414: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x217414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x217418: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x217418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x21741c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x21741cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x217420: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x217420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x217424: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x217424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x217428: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217428u;
    SET_GPR_U32(ctx, 31, 0x217430u);
    ctx->pc = 0x21742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217428u;
    // 0x21742c: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217428u, 0x217430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217430u;
label_217430:
    // 0x217430: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217434: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217434u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x217438: 0x24a5c468  addiu       $a1, $a1, -0x3B98
    ctx->pc = 0x217438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952040));
    // 0x21743c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217440u;
    SET_GPR_U32(ctx, 31, 0x217448u);
    ctx->pc = 0x217444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217440u;
    // 0x217444: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217440u, 0x217448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217448u;
label_217448:
    // 0x217448: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217448u;
    {
        const bool branch_taken_0x217448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217448u;
        // 0x21744c: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x217448) {
            ctx->pc = 0x217460u;
            goto label_217460;
        }
    }
    ctx->pc = 0x217450u;
    // 0x217450: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217454: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217458: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217458u;
    {
        const bool branch_taken_0x217458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217458u;
        // 0x21745c: 0x24a5c498  addiu       $a1, $a1, -0x3B68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217458) {
            ctx->pc = 0x21746Cu;
            goto label_21746c;
        }
    }
    ctx->pc = 0x217460u;
label_217460:
    // 0x217460: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217464: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217468: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x217468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
label_21746c:
    // 0x21746c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21746cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217470u;
    SET_GPR_U32(ctx, 31, 0x217478u);
    ctx->pc = 0x217474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217470u;
    // 0x217474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217470u, 0x217478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217478u;
label_217478:
    // 0x217478: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x217478u;
    {
        const bool branch_taken_0x217478 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217478u;
        // 0x21747c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217478) {
            ctx->pc = 0x217498u;
            goto label_217498;
        }
    }
    ctx->pc = 0x217480u;
    // 0x217480: 0x3c05504b  lui         $a1, 0x504B
    ctx->pc = 0x217480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20555 << 16));
    // 0x217484: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217484u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x217488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21748c: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x21748cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x217490: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217490u;
    SET_GPR_U32(ctx, 31, 0x217498u);
    ctx->pc = 0x217494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217490u;
    // 0x217494: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217490u, 0x217498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217498u;
label_217498:
    // 0x217498: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217498u;
    {
        const bool branch_taken_0x217498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217498u;
        // 0x21749c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217498) {
            ctx->pc = 0x2174B8u;
            goto label_2174b8;
        }
    }
    ctx->pc = 0x2174A0u;
    // 0x2174a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2174A0u;
    {
        const bool branch_taken_0x2174a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2174A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174A0u;
        // 0x2174a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174a0) {
            ctx->pc = 0x2174B8u;
            goto label_2174b8;
        }
    }
    ctx->pc = 0x2174A8u;
    // 0x2174a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2174A8u;
    {
        const bool branch_taken_0x2174a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2174ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174A8u;
        // 0x2174ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174a8) {
            ctx->pc = 0x2174B8u;
            goto label_2174b8;
        }
    }
    ctx->pc = 0x2174B0u;
    // 0x2174b0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2174B0u;
    {
        const bool branch_taken_0x2174b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2174B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174B0u;
        // 0x2174b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174b0) {
            ctx->pc = 0x2174BCu;
            goto label_2174bc;
        }
    }
    ctx->pc = 0x2174B8u;
label_2174b8:
    // 0x2174b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2174b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2174bc:
    // 0x2174bc: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x2174BCu;
    {
        const bool branch_taken_0x2174bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2174C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174BCu;
        // 0x2174c0: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174bc) {
            ctx->pc = 0x2176BCu;
            goto label_2176bc;
        }
    }
    ctx->pc = 0x2174C4u;
    // 0x2174c4: 0x3c03616b  lui         $v1, 0x616B
    ctx->pc = 0x2174c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24939 << 16));
    // 0x2174c8: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x2174c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x2174cc: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x2174ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2174d0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2174d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2174d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2174d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2174d8: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2174d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2174dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2174dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2174e0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2174e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2174e4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2174e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2174e8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2174e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2174ec: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x2174ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2174f0: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x2174f0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x2174f4: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x2174f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x2174f8: 0x35290010  ori         $t1, $t1, 0x10
    ctx->pc = 0x2174f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x2174fc: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x2174fcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x217500: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x217500u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x217504: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x217504u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x217508: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x217508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x21750c: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x21750cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x217510: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x217510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217514: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x217514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217518: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21751c: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x21751cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x217520: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x217520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x217524: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x217524u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x217528: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x217528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x21752c: 0x3c03796b  lui         $v1, 0x796B
    ctx->pc = 0x21752cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31083 << 16));
    // 0x217530: 0x34637263  ori         $v1, $v1, 0x7263
    ctx->pc = 0x217530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29283);
    // 0x217534: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217538: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x21753c: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x21753cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217540: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217544: 0x3c06616b  lui         $a2, 0x616B
    ctx->pc = 0x217544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24939 << 16));
    // 0x217548: 0x34c67263  ori         $a2, $a2, 0x7263
    ctx->pc = 0x217548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29283);
    // 0x21754c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x21754cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217550: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217550u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217554: 0x3c0a6170  lui         $t2, 0x6170
    ctx->pc = 0x217554u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24944 << 16));
    // 0x217558: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217558u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x21755c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21755cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217560: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x217560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x217564: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x217564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x217568: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x217568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x21756c: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x21756cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x217570: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x217570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x217574: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x217574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x217578: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x217578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x21757c: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x21757cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x217580: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x217580u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x217584: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x217584u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x217588: 0x3c047970  lui         $a0, 0x7970
    ctx->pc = 0x217588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31088 << 16));
    // 0x21758c: 0x34847263  ori         $a0, $a0, 0x7263
    ctx->pc = 0x21758cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29283);
    // 0x217590: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x217590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x217594: 0x3c146170  lui         $s4, 0x6170
    ctx->pc = 0x217594u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24944 << 16));
    // 0x217598: 0x36947263  ori         $s4, $s4, 0x7263
    ctx->pc = 0x217598u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)29283);
    // 0x21759c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x21759cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2175a0: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x2175a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2175a4: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x2175a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x2175a8: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x2175a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2175ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2175acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2175b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2175b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2175b4: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2175b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2175b8: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x2175b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x2175bc: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x2175bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x2175c0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2175c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2175c4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x2175c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2175c8: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x2175c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x2175cc: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x2175ccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x2175d0: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x2175d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x2175d4: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x2175d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x2175d8: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x2175d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x2175dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2175dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175e0: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x2175e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x2175e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2175e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175e8: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x2175e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
    // 0x2175ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2175ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175f0: 0xacec0008  sw          $t4, 0x8($a3)
    ctx->pc = 0x2175f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 12));
    // 0x2175f4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2175f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175f8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2175f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2175fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217600: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217600u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217604: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217608: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x217608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x21760c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21760cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217610: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x217610u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x217614: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x217614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217618: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x217618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x21761c: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x21761cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x217620: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x217624: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x217624u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x217628: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x217628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x21762c: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x21762cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217630: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x217630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x217634: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x217634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x217638: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x217638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x21763c: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x21763cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x217640: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217644: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217644u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217648: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x217648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x21764c: 0xafaf0120  sw          $t7, 0x120($sp)
    ctx->pc = 0x21764cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 15));
    // 0x217650: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217650u;
    SET_GPR_U32(ctx, 31, 0x217658u);
    ctx->pc = 0x217654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217650u;
    // 0x217654: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217650u, 0x217658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217658u;
label_217658:
    // 0x217658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21765c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21765Cu;
    {
        const bool branch_taken_0x21765c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21765Cu;
        // 0x217660: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21765c) {
            ctx->pc = 0x21767Cu;
            goto label_21767c;
        }
    }
    ctx->pc = 0x217664u;
    // 0x217664: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217664u;
    {
        const bool branch_taken_0x217664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217664u;
        // 0x217668: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217664) {
            ctx->pc = 0x21767Cu;
            goto label_21767c;
        }
    }
    ctx->pc = 0x21766Cu;
    // 0x21766c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21766Cu;
    {
        const bool branch_taken_0x21766c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21766Cu;
        // 0x217670: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21766c) {
            ctx->pc = 0x21767Cu;
            goto label_21767c;
        }
    }
    ctx->pc = 0x217674u;
    // 0x217674: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217674u;
    {
        const bool branch_taken_0x217674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217674u;
        // 0x217678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217674) {
            ctx->pc = 0x217680u;
            goto label_217680;
        }
    }
    ctx->pc = 0x21767Cu;
label_21767c:
    // 0x21767c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21767cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217680:
    // 0x217680: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217680u;
    {
        const bool branch_taken_0x217680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217680u;
        // 0x217684: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217680) {
            ctx->pc = 0x2176BCu;
            goto label_2176bc;
        }
    }
    ctx->pc = 0x217688u;
    // 0x217688: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217688u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21768c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x21768cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217690: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x217690u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x217694: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x217694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217698: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x21769c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x21769cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2176a0: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x2176a0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x2176a4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2176a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2176a8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2176a8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2176ac: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x2176acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2176b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2176B0u;
    SET_GPR_U32(ctx, 31, 0x2176B8u);
    ctx->pc = 0x2176B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2176B0u;
    // 0x2176b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2176B0u, 0x2176B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2176B8u;
label_2176b8:
    // 0x2176b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2176b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2176bc:
    // 0x2176bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2176bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2176c0: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x2176c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2176c4: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x2176c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2176c8: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x2176c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2176cc: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x2176ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2176d0: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x2176d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2176d4: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x2176d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2176d8: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x2176d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2176dc: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x2176dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2176e0: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x2176e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2176e4: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x2176e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2176e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2176E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2176ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2176E8u;
        // 0x2176ec: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2176E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2176F0u;
}
