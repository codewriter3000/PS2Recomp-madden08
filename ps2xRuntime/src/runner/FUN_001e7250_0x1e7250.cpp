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

// Function: FUN_001e7250
// Address: 0x1e7250 - 0x1e7800
void FUN_001e7250_0x1e7250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e7250_0x1e7250");
#endif

    switch (ctx->pc) {
        case 0x1e732cu: goto label_1e732c;
        case 0x1e734cu: goto label_1e734c;
        case 0x1e7360u: goto label_1e7360;
        case 0x1e73b8u: goto label_1e73b8;
        case 0x1e73c8u: goto label_1e73c8;
        case 0x1e73f8u: goto label_1e73f8;
        case 0x1e743cu: goto label_1e743c;
        case 0x1e7460u: goto label_1e7460;
        case 0x1e74c8u: goto label_1e74c8;
        case 0x1e74e0u: goto label_1e74e0;
        case 0x1e7510u: goto label_1e7510;
        case 0x1e7784u: goto label_1e7784;
        default: break;
    }

    ctx->pc = 0x1e7250u;

    // 0x1e7250: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1e7250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1e7254: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x1e7254u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1e7258: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x1e7258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x1e725c: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x1e725cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1e7260: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x1e7260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x1e7264: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e7264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7268: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x1e7268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x1e726c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1e726cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7270: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x1e7270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x1e7274: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1e7274u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7278: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x1e7278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x1e727c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1e727cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7280: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x1e7280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x1e7284: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1e7284u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7288: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x1e7288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x1e728c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1e728cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7290: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x1e7290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x1e7294: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1e7294u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7298: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x1e7298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x1e729c: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x1e729cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x1e72a0: 0xafa5010c  sw          $a1, 0x10C($sp)
    ctx->pc = 0x1e72a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 5));
    // 0x1e72a4: 0xafab0114  sw          $t3, 0x114($sp)
    ctx->pc = 0x1e72a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 11));
    // 0x1e72a8: 0x1535013f  bne         $t1, $s5, . + 4 + (0x13F << 2)
    ctx->pc = 0x1E72A8u;
    {
        const bool branch_taken_0x1e72a8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 21));
        ctx->pc = 0x1E72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72A8u;
        // 0x1e72ac: 0xafaa0110  sw          $t2, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72a8) {
            ctx->pc = 0x1E77A8u;
            goto label_1e77a8;
        }
    }
    ctx->pc = 0x1E72B0u;
    // 0x1e72b0: 0x27a600a4  addiu       $a2, $sp, 0xA4
    ctx->pc = 0x1e72b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1e72b4: 0x27a700a8  addiu       $a3, $sp, 0xA8
    ctx->pc = 0x1e72b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1e72b8: 0x27a800ac  addiu       $t0, $sp, 0xAC
    ctx->pc = 0x1e72b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1e72bc: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1e72bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1e72c0: 0x27aa00b4  addiu       $t2, $sp, 0xB4
    ctx->pc = 0x1e72c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1e72c4: 0x27ab00b8  addiu       $t3, $sp, 0xB8
    ctx->pc = 0x1e72c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1e72c8: 0x27ad00a0  addiu       $t5, $sp, 0xA0
    ctx->pc = 0x1e72c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e72cc: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1e72ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1e72d0: 0x27a300dc  addiu       $v1, $sp, 0xDC
    ctx->pc = 0x1e72d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1e72d4: 0x27ac00e0  addiu       $t4, $sp, 0xE0
    ctx->pc = 0x1e72d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1e72d8: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1e72d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1e72dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e72dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e72e0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1e72e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1e72e4: 0x24a5b8c0  addiu       $a1, $a1, -0x4740
    ctx->pc = 0x1e72e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949056));
    // 0x1e72e8: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1e72e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1e72ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e72ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e72f0: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1e72f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1e72f4: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1e72f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e72f8: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1e72f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x1e72fc: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x1e72fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1e7300: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1e7300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x1e7304: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x1e7304u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1e7308: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e7308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e730c: 0x27a900cc  addiu       $t1, $sp, 0xCC
    ctx->pc = 0x1e730cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1e7310: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e7310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e7314: 0x27aa00d0  addiu       $t2, $sp, 0xD0
    ctx->pc = 0x1e7314u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e7318: 0x27ab00d4  addiu       $t3, $sp, 0xD4
    ctx->pc = 0x1e7318u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1e731c: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1e731cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1e7320: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1e7320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1e7324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7324u;
    SET_GPR_U32(ctx, 31, 0x1E732Cu);
    ctx->pc = 0x1E7328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7324u;
    // 0x1e7328: 0xafbe0050  sw          $fp, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7324u, 0x1E732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E732Cu;
label_1e732c:
    // 0x1e732c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e732cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7330: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7330u;
    {
        const bool branch_taken_0x1e7330 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7330u;
        // 0x1e7334: 0xafa000e4  sw          $zero, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7330) {
            ctx->pc = 0x1E7350u;
            goto label_1e7350;
        }
    }
    ctx->pc = 0x1E7338u;
    // 0x1e7338: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e7338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e733c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e733cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7340: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1e7340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
    // 0x1e7344: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7344u;
    SET_GPR_U32(ctx, 31, 0x1E734Cu);
    ctx->pc = 0x1E7348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7344u;
    // 0x1e7348: 0x27a600e4  addiu       $a2, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7344u, 0x1E734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E734Cu;
label_1e734c:
    // 0x1e734c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e734cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e7350:
    // 0x1e7350: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7350u;
    {
        const bool branch_taken_0x1e7350 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7350u;
        // 0x1e7354: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7350) {
            ctx->pc = 0x1E7378u;
            goto label_1e7378;
        }
    }
    ctx->pc = 0x1E7358u;
    // 0x1e7358: 0xc073b74  jal         func_1CEDD0
    ctx->pc = 0x1E7358u;
    SET_GPR_U32(ctx, 31, 0x1E7360u);
    ctx->pc = 0x1E735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7358u;
    // 0x1e735c: 0x27a400e8  addiu       $a0, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDD0u, 0x1E7358u, 0x1E7360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7360u;
label_1e7360:
    // 0x1e7360: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e7360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7364: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7364u;
    {
        const bool branch_taken_0x1e7364 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7364) {
            ctx->pc = 0x1E7368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7364u;
            // 0x1e7368: 0x11a00b  movn        $s4, $zero, $s1 (Delay Slot)
            if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E737Cu;
            goto label_1e737c;
        }
    }
    ctx->pc = 0x1E736Cu;
    // 0x1e736c: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1e736cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1e7370: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x1e7370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e7374: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1e7374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_1e7378:
    // 0x1e7378: 0x11a00b  movn        $s4, $zero, $s1
    ctx->pc = 0x1e7378u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_1e737c:
    // 0x1e737c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e737cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7380: 0x1682010a  bne         $s4, $v0, . + 4 + (0x10A << 2)
    ctx->pc = 0x1E7380u;
    {
        const bool branch_taken_0x1e7380 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7380u;
        // 0x1e7384: 0x8fa30114  lw          $v1, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7380) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E7388u;
    // 0x1e7388: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x1e7388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1e738c: 0x14540043  bne         $v0, $s4, . + 4 + (0x43 << 2)
    ctx->pc = 0x1E738Cu;
    {
        const bool branch_taken_0x1e738c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1E7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E738Cu;
        // 0x1e7390: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e738c) {
            ctx->pc = 0x1E749Cu;
            goto label_1e749c;
        }
    }
    ctx->pc = 0x1E7394u;
    // 0x1e7394: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x1e7394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1e7398: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1e7398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e739c: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x1e739cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1e73a0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1e73a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73a4: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x1e73a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1e73a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e73a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73ac: 0x629823  subu        $s3, $v1, $v0
    ctx->pc = 0x1e73acu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e73b0: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1E73B0u;
    SET_GPR_U32(ctx, 31, 0x1E73B8u);
    ctx->pc = 0x1E73B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73B0u;
    // 0x1e73b4: 0x27a80060  addiu       $t0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1E73B0u, 0x1E73B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73B8u;
label_1e73b8:
    // 0x1e73b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1e73b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e73bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e73c0: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1E73C0u;
    SET_GPR_U32(ctx, 31, 0x1E73C8u);
    ctx->pc = 0x1E73C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73C0u;
    // 0x1e73c4: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1E73C0u, 0x1E73C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73C8u;
label_1e73c8:
    // 0x1e73c8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1e73c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e73cc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1e73ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e73d0: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x1e73d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1e73d4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E73D4u;
    {
        const bool branch_taken_0x1e73d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E73D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73D4u;
        // 0x1e73d8: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e73d4) {
            ctx->pc = 0x1E742Cu;
            goto label_1e742c;
        }
    }
    ctx->pc = 0x1E73DCu;
    // 0x1e73dc: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x1e73dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1e73e0: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x1e73e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1e73e4: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x1e73e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1e73e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E73E8u;
    {
        const bool branch_taken_0x1e73e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E73ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73E8u;
        // 0x1e73ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e73e8) {
            ctx->pc = 0x1E7418u;
            goto label_1e7418;
        }
    }
    ctx->pc = 0x1E73F0u;
    // 0x1e73f0: 0x27ad00a0  addiu       $t5, $sp, 0xA0
    ctx->pc = 0x1e73f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e73f4: 0x0  nop
    ctx->pc = 0x1e73f4u;
    // NOP
label_1e73f8:
    // 0x1e73f8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1e73f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e73fc: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1e73fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e7400: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x1e7400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x1e7404: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1e7404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1e7408: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e7408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e740c: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x1e740cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1e7410: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E7410u;
    {
        const bool branch_taken_0x1e7410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7410u;
        // 0x1e7414: 0xe43821  addu        $a3, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7410) {
            ctx->pc = 0x1E73F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e73f8;
        }
    }
    ctx->pc = 0x1E7418u;
label_1e7418:
    // 0x1e7418: 0xf2001b  divu        $zero, $a3, $s2
    ctx->pc = 0x1e7418u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x1e741c: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E741Cu;
    {
        const bool branch_taken_0x1e741c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e741c) {
            ctx->pc = 0x1E7420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E741Cu;
            // 0x1e7420: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7424u;
            goto label_1e7424;
        }
    }
    ctx->pc = 0x1E7424u;
label_1e7424:
    // 0x1e7424: 0x1012  mflo        $v0
    ctx->pc = 0x1e7424u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e7428: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1e7428u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1e742c:
    // 0x1e742c: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E742Cu;
    {
        const bool branch_taken_0x1e742c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E742Cu;
        // 0x1e7430: 0xafa000ec  sw          $zero, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e742c) {
            ctx->pc = 0x1E7440u;
            goto label_1e7440;
        }
    }
    ctx->pc = 0x1E7434u;
    // 0x1e7434: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1E7434u;
    SET_GPR_U32(ctx, 31, 0x1E743Cu);
    ctx->pc = 0x1E7438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7434u;
    // 0x1e7438: 0x27a400ec  addiu       $a0, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1E7434u, 0x1E743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E743Cu;
label_1e743c:
    // 0x1e743c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e743cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e7440:
    // 0x1e7440: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E7440u;
    {
        const bool branch_taken_0x1e7440 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7440u;
        // 0x1e7444: 0xafa000f0  sw          $zero, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7440) {
            ctx->pc = 0x1E7494u;
            goto label_1e7494;
        }
    }
    ctx->pc = 0x1E7448u;
    // 0x1e7448: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e7448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e744c: 0x8fa7010c  lw          $a3, 0x10C($sp)
    ctx->pc = 0x1e744cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1e7450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7454: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1e7454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1e7458: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7458u;
    SET_GPR_U32(ctx, 31, 0x1E7460u);
    ctx->pc = 0x1E745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7458u;
    // 0x1e745c: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7458u, 0x1E7460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7460u;
label_1e7460:
    // 0x1e7460: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e7460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7464: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E7464u;
    {
        const bool branch_taken_0x1e7464 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7464u;
        // 0x1e7468: 0x11a00b  movn        $s4, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7464) {
            ctx->pc = 0x1E7498u;
            goto label_1e7498;
        }
    }
    ctx->pc = 0x1E746Cu;
    // 0x1e746c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1e746cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1e7470: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1e7470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1e7474: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x1e7474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1e7478: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1e7478u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e747c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e7480: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1e7480u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e7484: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7484u;
    {
        const bool branch_taken_0x1e7484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7484u;
        // 0x1e7488: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7484) {
            ctx->pc = 0x1E749Cu;
            goto label_1e749c;
        }
    }
    ctx->pc = 0x1E748Cu;
    // 0x1e748c: 0x24150011  addiu       $s5, $zero, 0x11
    ctx->pc = 0x1e748cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1e7490: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e7490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7494:
    // 0x1e7494: 0x11a00b  movn        $s4, $zero, $s1
    ctx->pc = 0x1e7494u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_1e7498:
    // 0x1e7498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e749c:
    // 0x1e749c: 0x168200c3  bne         $s4, $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x1E749Cu;
    {
        const bool branch_taken_0x1e749c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E749Cu;
        // 0x1e74a0: 0x8fa30114  lw          $v1, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e749c) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E74A4u;
    // 0x1e74a4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1e74a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1e74a8: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E74A8u;
    {
        const bool branch_taken_0x1e74a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1E74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74A8u;
        // 0x1e74ac: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74a8) {
            ctx->pc = 0x1E74B8u;
            goto label_1e74b8;
        }
    }
    ctx->pc = 0x1E74B0u;
    // 0x1e74b0: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x1E74B0u;
    {
        const bool branch_taken_0x1e74b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E74B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74B0u;
        // 0x1e74b4: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74b0) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E74B8u;
label_1e74b8:
    // 0x1e74b8: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x1e74b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1e74bc: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x1e74bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1e74c0: 0xc08508c  jal         func_214230
    ctx->pc = 0x1E74C0u;
    SET_GPR_U32(ctx, 31, 0x1E74C8u);
    ctx->pc = 0x1E74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74C0u;
    // 0x1e74c4: 0x27a700f8  addiu       $a3, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214230u, 0x1E74C0u, 0x1E74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74C8u;
label_1e74c8:
    // 0x1e74c8: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x1e74c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e74cc: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x1e74ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1e74d0: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x1e74d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1e74d4: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1e74d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e74d8: 0xc079270  jal         func_1E49C0
    ctx->pc = 0x1E74D8u;
    SET_GPR_U32(ctx, 31, 0x1E74E0u);
    ctx->pc = 0x1E74DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74D8u;
    // 0x1e74dc: 0x8fa600c8  lw          $a2, 0xC8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E49C0u, 0x1E74D8u, 0x1E74E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74E0u;
label_1e74e0:
    // 0x1e74e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e74e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e74e4: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E74E4u;
    {
        const bool branch_taken_0x1e74e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74E4u;
        // 0x1e74e8: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74e4) {
            ctx->pc = 0x1E7560u;
            goto label_1e7560;
        }
    }
    ctx->pc = 0x1E74ECu;
    // 0x1e74ec: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x1e74ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1e74f0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1e74f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e74f4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1e74f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e74f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1e74f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e74fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e74fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7500: 0x27a90104  addiu       $t1, $sp, 0x104
    ctx->pc = 0x1e7500u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1e7504: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e7504u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7508: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x1E7508u;
    SET_GPR_U32(ctx, 31, 0x1E7510u);
    ctx->pc = 0x1E750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7508u;
    // 0x1e750c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x1E7508u, 0x1E7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7510u;
label_1e7510:
    // 0x1e7510: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e7510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7514: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E7514u;
    {
        const bool branch_taken_0x1e7514 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7514u;
        // 0x1e7518: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7514) {
            ctx->pc = 0x1E7564u;
            goto label_1e7564;
        }
    }
    ctx->pc = 0x1E751Cu;
    // 0x1e751c: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x1e751cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1e7520: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1e7520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1e7524: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E7524u;
    {
        const bool branch_taken_0x1e7524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7524u;
        // 0x1e7528: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7524) {
            ctx->pc = 0x1E7568u;
            goto label_1e7568;
        }
    }
    ctx->pc = 0x1E752Cu;
    // 0x1e752c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x1e752cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e7530: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E7530u;
    {
        const bool branch_taken_0x1e7530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E7534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7530u;
        // 0x1e7534: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7530) {
            ctx->pc = 0x1E7568u;
            goto label_1e7568;
        }
    }
    ctx->pc = 0x1E7538u;
    // 0x1e7538: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7538u;
    {
        const bool branch_taken_0x1e7538 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7538u;
        // 0x1e753c: 0x8fa300d4  lw          $v1, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7538) {
            ctx->pc = 0x1E7548u;
            goto label_1e7548;
        }
    }
    ctx->pc = 0x1E7540u;
    // 0x1e7540: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7540u;
    {
        const bool branch_taken_0x1e7540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7540u;
        // 0x1e7544: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7540) {
            ctx->pc = 0x1E7568u;
            goto label_1e7568;
        }
    }
    ctx->pc = 0x1E7548u;
label_1e7548:
    // 0x1e7548: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x1e7548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1e754c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E754Cu;
    {
        const bool branch_taken_0x1e754c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E754Cu;
        // 0x1e7550: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e754c) {
            ctx->pc = 0x1E7560u;
            goto label_1e7560;
        }
    }
    ctx->pc = 0x1E7554u;
    // 0x1e7554: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1e7554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e7558: 0x24700001  addiu       $s0, $v1, 0x1
    ctx->pc = 0x1e7558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e755c: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1e755cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
label_1e7560:
    // 0x1e7560: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e7560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7564:
    // 0x1e7564: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e7564u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7568:
    // 0x1e7568: 0x1620008f  bnez        $s1, . + 4 + (0x8F << 2)
    ctx->pc = 0x1E7568u;
    {
        const bool branch_taken_0x1e7568 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7568u;
        // 0x1e756c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7568) {
            ctx->pc = 0x1E77A8u;
            goto label_1e77a8;
        }
    }
    ctx->pc = 0x1E7570u;
    // 0x1e7570: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x1e7570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1e7574: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e7574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7578: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x1e7578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e757c: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1E757Cu;
    {
        const bool branch_taken_0x1e757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E757Cu;
        // 0x1e7580: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e757c) {
            ctx->pc = 0x1E7700u;
            goto label_1e7700;
        }
    }
    ctx->pc = 0x1E7584u;
    // 0x1e7584: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e7584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7588: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x1e7588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e758c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1E758Cu;
    {
        const bool branch_taken_0x1e758c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E758Cu;
        // 0x1e7590: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e758c) {
            ctx->pc = 0x1E7640u;
            goto label_1e7640;
        }
    }
    ctx->pc = 0x1E7594u;
    // 0x1e7594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7598: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7598u;
    {
        const bool branch_taken_0x1e7598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7598u;
        // 0x1e759c: 0xa4102b  sltu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7598) {
            ctx->pc = 0x1E75B8u;
            goto label_1e75b8;
        }
    }
    ctx->pc = 0x1E75A0u;
    // 0x1e75a0: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1e75a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e75a4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e75a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e75a8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E75A8u;
    {
        const bool branch_taken_0x1e75a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75A8u;
        // 0x1e75ac: 0xa4102b  sltu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75a8) {
            ctx->pc = 0x1E75B8u;
            goto label_1e75b8;
        }
    }
    ctx->pc = 0x1E75B0u;
    // 0x1e75b0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1E75B0u;
    {
        const bool branch_taken_0x1e75b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75B0u;
        // 0x1e75b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75b0) {
            ctx->pc = 0x1E763Cu;
            goto label_1e763c;
        }
    }
    ctx->pc = 0x1E75B8u;
label_1e75b8:
    // 0x1e75b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E75B8u;
    {
        const bool branch_taken_0x1e75b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75B8u;
        // 0x1e75bc: 0x8fa300c8  lw          $v1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75b8) {
            ctx->pc = 0x1E75D8u;
            goto label_1e75d8;
        }
    }
    ctx->pc = 0x1E75C0u;
    // 0x1e75c0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e75c4: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e75c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e75c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e75c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e75cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e75ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e75d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E75D0u;
    {
        const bool branch_taken_0x1e75d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75D0u;
        // 0x1e75d4: 0x80660000  lb          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75d0) {
            ctx->pc = 0x1E763Cu;
            goto label_1e763c;
        }
    }
    ctx->pc = 0x1E75D8u;
label_1e75d8:
    // 0x1e75d8: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x1e75d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1e75dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E75DCu;
    {
        const bool branch_taken_0x1e75dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75DCu;
        // 0x1e75e0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75dc) {
            ctx->pc = 0x1E75F8u;
            goto label_1e75f8;
        }
    }
    ctx->pc = 0x1E75E4u;
    // 0x1e75e4: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e75e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e75e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e75e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e75ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e75ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e75f0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1E75F0u;
    {
        const bool branch_taken_0x1e75f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75F0u;
        // 0x1e75f4: 0x80460001  lb          $a2, 0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75f0) {
            ctx->pc = 0x1E763Cu;
            goto label_1e763c;
        }
    }
    ctx->pc = 0x1E75F8u;
label_1e75f8:
    // 0x1e75f8: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1e75f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e75fc: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1e75fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e7600: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7600u;
    {
        const bool branch_taken_0x1e7600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7600u;
        // 0x1e7604: 0x8fa300c8  lw          $v1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7600) {
            ctx->pc = 0x1E7620u;
            goto label_1e7620;
        }
    }
    ctx->pc = 0x1E7608u;
    // 0x1e7608: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e7608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e760c: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e760cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e7610: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e7610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e7614: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7618: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7618u;
    {
        const bool branch_taken_0x1e7618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7618u;
        // 0x1e761c: 0x80460003  lb          $a2, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7618) {
            ctx->pc = 0x1E763Cu;
            goto label_1e763c;
        }
    }
    ctx->pc = 0x1E7620u;
label_1e7620:
    // 0x1e7620: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x1e7620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e7624: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7624u;
    {
        const bool branch_taken_0x1e7624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7624u;
        // 0x1e7628: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7624) {
            ctx->pc = 0x1E763Cu;
            goto label_1e763c;
        }
    }
    ctx->pc = 0x1E762Cu;
    // 0x1e762c: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e762cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e7630: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e7630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e7634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7638: 0x80460002  lb          $a2, 0x2($v0)
    ctx->pc = 0x1e7638u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1e763c:
    // 0x1e763c: 0x28c80000  slti        $t0, $a2, 0x0
    ctx->pc = 0x1e763cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
label_1e7640:
    // 0x1e7640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7644: 0x1242002e  beq         $s2, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E7644u;
    {
        const bool branch_taken_0x1e7644 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7644u;
        // 0x1e7648: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7644) {
            ctx->pc = 0x1E7700u;
            goto label_1e7700;
        }
    }
    ctx->pc = 0x1E764Cu;
    // 0x1e764c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E764Cu;
    {
        const bool branch_taken_0x1e764c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E764Cu;
        // 0x1e7650: 0x2643ffff  addiu       $v1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e764c) {
            ctx->pc = 0x1E766Cu;
            goto label_1e766c;
        }
    }
    ctx->pc = 0x1E7654u;
    // 0x1e7654: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1e7654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e7658: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e7658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e765c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E765Cu;
    {
        const bool branch_taken_0x1e765c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E7660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E765Cu;
        // 0x1e7660: 0x2643ffff  addiu       $v1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e765c) {
            ctx->pc = 0x1E766Cu;
            goto label_1e766c;
        }
    }
    ctx->pc = 0x1E7664u;
    // 0x1e7664: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1E7664u;
    {
        const bool branch_taken_0x1e7664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7664u;
        // 0x1e7668: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7664) {
            ctx->pc = 0x1E76FCu;
            goto label_1e76fc;
        }
    }
    ctx->pc = 0x1E766Cu;
label_1e766c:
    // 0x1e766c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x1e766cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1e7670: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7670u;
    {
        const bool branch_taken_0x1e7670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7670u;
        // 0x1e7674: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7670) {
            ctx->pc = 0x1E7690u;
            goto label_1e7690;
        }
    }
    ctx->pc = 0x1E7678u;
    // 0x1e7678: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1e7678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1e767c: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e767cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e7680: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e7680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e7684: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e7684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e7688: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1E7688u;
    {
        const bool branch_taken_0x1e7688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7688u;
        // 0x1e768c: 0x80660000  lb          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7688) {
            ctx->pc = 0x1E76FCu;
            goto label_1e76fc;
        }
    }
    ctx->pc = 0x1E7690u;
label_1e7690:
    // 0x1e7690: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1e7690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1e7694: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7694u;
    {
        const bool branch_taken_0x1e7694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7694u;
        // 0x1e7698: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7694) {
            ctx->pc = 0x1E76B4u;
            goto label_1e76b4;
        }
    }
    ctx->pc = 0x1E769Cu;
    // 0x1e769c: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1e769cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1e76a0: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e76a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e76a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e76a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e76a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e76a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e76ac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E76ACu;
    {
        const bool branch_taken_0x1e76ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E76B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E76ACu;
        // 0x1e76b0: 0x80460001  lb          $a2, 0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e76ac) {
            ctx->pc = 0x1E76FCu;
            goto label_1e76fc;
        }
    }
    ctx->pc = 0x1E76B4u;
label_1e76b4:
    // 0x1e76b4: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1e76b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e76b8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1e76b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e76bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E76BCu;
    {
        const bool branch_taken_0x1e76bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E76BCu;
        // 0x1e76c0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e76bc) {
            ctx->pc = 0x1E76DCu;
            goto label_1e76dc;
        }
    }
    ctx->pc = 0x1E76C4u;
    // 0x1e76c4: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1e76c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1e76c8: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e76c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e76cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e76ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e76d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e76d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e76d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E76D4u;
    {
        const bool branch_taken_0x1e76d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E76D4u;
        // 0x1e76d8: 0x80460003  lb          $a2, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e76d4) {
            ctx->pc = 0x1E76FCu;
            goto label_1e76fc;
        }
    }
    ctx->pc = 0x1E76DCu;
label_1e76dc:
    // 0x1e76dc: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x1e76dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e76e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E76E0u;
    {
        const bool branch_taken_0x1e76e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E76E0u;
        // 0x1e76e4: 0x8fa300c8  lw          $v1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e76e0) {
            ctx->pc = 0x1E76FCu;
            goto label_1e76fc;
        }
    }
    ctx->pc = 0x1E76E8u;
    // 0x1e76e8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e76e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e76ec: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e76ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e76f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e76f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e76f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e76f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e76f8: 0x80460002  lb          $a2, 0x2($v0)
    ctx->pc = 0x1e76f8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1e76fc:
    // 0x1e76fc: 0x28c90000  slti        $t1, $a2, 0x0
    ctx->pc = 0x1e76fcu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
label_1e7700:
    // 0x1e7700: 0x1620002a  bnez        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E7700u;
    {
        const bool branch_taken_0x1e7700 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7700u;
        // 0x1e7704: 0x8fa30114  lw          $v1, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7700) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E7708u;
    // 0x1e7708: 0x2c7102b  sltu        $v0, $s6, $a3
    ctx->pc = 0x1e7708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1e770c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E770Cu;
    {
        const bool branch_taken_0x1e770c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E770Cu;
        // 0x1e7710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e770c) {
            ctx->pc = 0x1E772Cu;
            goto label_1e772c;
        }
    }
    ctx->pc = 0x1E7714u;
    // 0x1e7714: 0x11020009  beq         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7714u;
    {
        const bool branch_taken_0x1e7714 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E7718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7714u;
        // 0x1e7718: 0x2415000d  addiu       $s5, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7714) {
            ctx->pc = 0x1E773Cu;
            goto label_1e773c;
        }
    }
    ctx->pc = 0x1E771Cu;
    // 0x1e771c: 0x15220004  bne         $t1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E771Cu;
    {
        const bool branch_taken_0x1e771c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E771Cu;
        // 0x1e7720: 0x2c7182b  sltu        $v1, $s6, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e771c) {
            ctx->pc = 0x1E7730u;
            goto label_1e7730;
        }
    }
    ctx->pc = 0x1E7724u;
    // 0x1e7724: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7724u;
    {
        const bool branch_taken_0x1e7724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7724u;
        // 0x1e7728: 0x2415000e  addiu       $s5, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7724) {
            ctx->pc = 0x1E773Cu;
            goto label_1e773c;
        }
    }
    ctx->pc = 0x1E772Cu;
label_1e772c:
    // 0x1e772c: 0x2c7182b  sltu        $v1, $s6, $a3
    ctx->pc = 0x1e772cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_1e7730:
    // 0x1e7730: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1e7730u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7734: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1e7734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e7738: 0x43a80b  movn        $s5, $v0, $v1
    ctx->pc = 0x1e7738u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_1e773c:
    // 0x1e773c: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E773Cu;
    {
        const bool branch_taken_0x1e773c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E773Cu;
        // 0x1e7740: 0x8fa30114  lw          $v1, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e773c) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E7744u;
    // 0x1e7744: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e7744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7748: 0x16a50018  bne         $s5, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E7748u;
    {
        const bool branch_taken_0x1e7748 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7748u;
        // 0x1e774c: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7748) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E7750u;
    // 0x1e7750: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1e7750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e7754: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1e7754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1e7758: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1e7758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e775c: 0x82a80b  movn        $s5, $a0, $v0
    ctx->pc = 0x1e775cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
    // 0x1e7760: 0x16a50012  bne         $s5, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E7760u;
    {
        const bool branch_taken_0x1e7760 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7760u;
        // 0x1e7764: 0x8fa30114  lw          $v1, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7760) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E7768u;
    // 0x1e7768: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x1e7768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1e776c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1e776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7770: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1e7770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7774: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1e7774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7778: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1e7778u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e777c: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x1E777Cu;
    SET_GPR_U32(ctx, 31, 0x1E7784u);
    ctx->pc = 0x1E7780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E777Cu;
    // 0x1e7780: 0x27a90108  addiu       $t1, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x1E777Cu, 0x1E7784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7784u;
label_1e7784:
    // 0x1e7784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e7784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7788: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7788u;
    {
        const bool branch_taken_0x1e7788 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7788u;
        // 0x1e778c: 0x8fa30114  lw          $v1, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7788) {
            ctx->pc = 0x1E77ACu;
            goto label_1e77ac;
        }
    }
    ctx->pc = 0x1E7790u;
    // 0x1e7790: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1e7790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1e7794: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1e7794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e7798: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x1e7798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1e779c: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x1e779cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1e77a0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1e77a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e77a4: 0x83a80b  movn        $s5, $a0, $v1
    ctx->pc = 0x1e77a4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
label_1e77a8:
    // 0x1e77a8: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x1e77a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_1e77ac:
    // 0x1e77ac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E77ACu;
    {
        const bool branch_taken_0x1e77ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E77ACu;
        // 0x1e77b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e77ac) {
            ctx->pc = 0x1E77D0u;
            goto label_1e77d0;
        }
    }
    ctx->pc = 0x1E77B4u;
    // 0x1e77b4: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E77B4u;
    {
        const bool branch_taken_0x1e77b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e77b4) {
            ctx->pc = 0x1E77B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E77B4u;
            // 0x1e77b8: 0x8fa30114  lw          $v1, 0x114($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E77C4u;
            goto label_1e77c4;
        }
    }
    ctx->pc = 0x1E77BCu;
    // 0x1e77bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E77BCu;
    {
        const bool branch_taken_0x1e77bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E77BCu;
        // 0x1e77c0: 0xac750000  sw          $s5, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e77bc) {
            ctx->pc = 0x1E77D0u;
            goto label_1e77d0;
        }
    }
    ctx->pc = 0x1E77C4u;
label_1e77c4:
    // 0x1e77c4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1e77c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1e77c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e77c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1e77cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e77ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e77d0:
    // 0x1e77d0: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x1e77d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1e77d4: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x1e77d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1e77d8: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x1e77d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1e77dc: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x1e77dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e77e0: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x1e77e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1e77e4: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x1e77e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1e77e8: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x1e77e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1e77ec: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x1e77ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1e77f0: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x1e77f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e77f4: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x1e77f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e77f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E77F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E77FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E77F8u;
        // 0x1e77fc: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E77F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7800u;
}
