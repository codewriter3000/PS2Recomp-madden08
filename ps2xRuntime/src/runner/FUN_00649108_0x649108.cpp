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

// Function: FUN_00649108
// Address: 0x649108 - 0x649460
void FUN_00649108_0x649108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00649108_0x649108");
#endif

    switch (ctx->pc) {
        case 0x649264u: goto label_649264;
        case 0x6492a8u: goto label_6492a8;
        case 0x6492c0u: goto label_6492c0;
        case 0x64931cu: goto label_64931c;
        case 0x6493b8u: goto label_6493b8;
        case 0x6493d0u: goto label_6493d0;
        case 0x6493f0u: goto label_6493f0;
        case 0x649428u: goto label_649428;
        default: break;
    }

    ctx->pc = 0x649108u;

    // 0x649108: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x649108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x64910c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x64910cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x649110: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x649110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x649114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x649114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x649118: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x649118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x64911c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x64911cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649120: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x649120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x649124: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x649124u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649128: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x649128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x64912c: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x64912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x649130: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x649130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x649134: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x649134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x649138: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x649138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x64913c: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x64913cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x649140: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x649140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x649144: 0xafa60148  sw          $a2, 0x148($sp)
    ctx->pc = 0x649144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 6));
    // 0x649148: 0xafa7014c  sw          $a3, 0x14C($sp)
    ctx->pc = 0x649148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 7));
    // 0x64914c: 0x150200a0  bne         $t0, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x64914Cu;
    {
        const bool branch_taken_0x64914c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x649150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64914Cu;
        // 0x649150: 0xafa00150  sw          $zero, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64914c) {
            ctx->pc = 0x6493D0u;
            goto label_6493d0;
        }
    }
    ctx->pc = 0x649154u;
    // 0x649154: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x649154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x649158: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x649158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64915c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x64915cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x649160: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x649160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x649164: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x649164u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x649168: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x649168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x64916c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x64916cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x649170: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x649170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x649174: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x649174u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x649178: 0x27b50098  addiu       $s5, $sp, 0x98
    ctx->pc = 0x649178u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x64917c: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x64917cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x649180: 0x27b400c0  addiu       $s4, $sp, 0xC0
    ctx->pc = 0x649180u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x649184: 0xacc70018  sw          $a3, 0x18($a2)
    ctx->pc = 0x649184u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 7));
    // 0x649188: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x649188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x64918c: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x64918cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x649190: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x649190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x649194: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x649194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x649198: 0x17903c  dsll32      $s2, $s7, 0
    ctx->pc = 0x649198u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 23) << (32 + 0));
    // 0x64919c: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x64919cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x6491a0: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x6491a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x6491a4: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x6491a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x6491a8: 0xac940018  sw          $s4, 0x18($a0)
    ctx->pc = 0x6491a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 20));
    // 0x6491ac: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x6491acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x6491b0: 0xac950008  sw          $s5, 0x8($a0)
    ctx->pc = 0x6491b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 21));
    // 0x6491b4: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x6491b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6491b8: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x6491b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x6491bc: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x6491bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6491c0: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x6491c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x6491c4: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6491c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6491c8: 0xafa90070  sw          $t1, 0x70($sp)
    ctx->pc = 0x6491c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 9));
    // 0x6491cc: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x6491ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x6491d0: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x6491d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x6491d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6491d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6491d8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6491d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6491dc: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x6491dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6491e0: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x6491e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x6491e4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6491e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6491e8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x6491e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x6491ec: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x6491ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x6491f0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x6491f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x6491f4: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x6491f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x6491f8: 0x3c027065  lui         $v0, 0x7065
    ctx->pc = 0x6491f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
    // 0x6491fc: 0x34426464  ori         $v0, $v0, 0x6464
    ctx->pc = 0x6491fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25700);
    // 0x649200: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x649200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x649204: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x649204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x649208: 0x2428825  or          $s1, $s2, $v0
    ctx->pc = 0x649208u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x64920c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64920cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x649210: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x649210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x649214: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x649214u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
    // 0x649218: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x649218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x64921c: 0xffa400f8  sd          $a0, 0xF8($sp)
    ctx->pc = 0x64921cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 4));
    // 0x649220: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x649220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x649224: 0xffb100f0  sd          $s1, 0xF0($sp)
    ctx->pc = 0x649224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 17));
    // 0x649228: 0x24a56410  addiu       $a1, $a1, 0x6410
    ctx->pc = 0x649228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25616));
    // 0x64922c: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x64922cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x649230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x649230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649234: 0xafa90110  sw          $t1, 0x110($sp)
    ctx->pc = 0x649234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 9));
    // 0x649238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x649238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64923c: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x64923cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
    // 0x649240: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x649240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649244: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x649244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x649248: 0xafa80108  sw          $t0, 0x108($sp)
    ctx->pc = 0x649248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 8));
    // 0x64924c: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x64924cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
    // 0x649250: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x649250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x649254: 0xa7a00104  sh          $zero, 0x104($sp)
    ctx->pc = 0x649254u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 260), (uint16_t)GPR_U32(ctx, 0));
    // 0x649258: 0x8fa8014c  lw          $t0, 0x14C($sp)
    ctx->pc = 0x649258u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x64925c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64925Cu;
    SET_GPR_U32(ctx, 31, 0x649264u);
    ctx->pc = 0x649260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64925Cu;
    // 0x649260: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64925Cu, 0x649264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649264u;
label_649264:
    // 0x649264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x649264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649268: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x649268u;
    {
        const bool branch_taken_0x649268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649268u;
        // 0x64926c: 0x3c03008c  lui         $v1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649268) {
            ctx->pc = 0x649374u;
            goto label_649374;
        }
    }
    ctx->pc = 0x649270u;
    // 0x649270: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x649270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x649274: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x649274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x649278: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x649278u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64927c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x64927cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x649280: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x649280u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x649284: 0xffb20158  sd          $s2, 0x158($sp)
    ctx->pc = 0x649284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 18));
    // 0x649288: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x649288u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64928c: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x64928cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x649290: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x649290u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649294: 0x36730003  ori         $s3, $s3, 0x3
    ctx->pc = 0x649294u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)3);
    // 0x649298: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x649298u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64929c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x64929cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6492a0: 0x36520004  ori         $s2, $s2, 0x4
    ctx->pc = 0x6492a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
    // 0x6492a4: 0x0  nop
    ctx->pc = 0x6492a4u;
    // NOP
label_6492a8:
    // 0x6492a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6492a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6492ac: 0x24656450  addiu       $a1, $v1, 0x6450
    ctx->pc = 0x6492acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 25680));
    // 0x6492b0: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x6492b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x6492b4: 0x27a70140  addiu       $a3, $sp, 0x140
    ctx->pc = 0x6492b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x6492b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6492B8u;
    SET_GPR_U32(ctx, 31, 0x6492C0u);
    ctx->pc = 0x6492BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6492B8u;
    // 0x6492bc: 0x27a80144  addiu       $t0, $sp, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6492B8u, 0x6492C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6492C0u;
label_6492c0:
    // 0x6492c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6492c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6492c4: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6492C4u;
    {
        const bool branch_taken_0x6492c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6492C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6492C4u;
        // 0x6492c8: 0x8fa20140  lw          $v0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6492c4) {
            ctx->pc = 0x649374u;
            goto label_649374;
        }
    }
    ctx->pc = 0x6492CCu;
    // 0x6492cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6492ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6492d0: 0xaed30020  sw          $s3, 0x20($s6)
    ctx->pc = 0x6492d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 19));
    // 0x6492d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6492d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6492d8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x6492d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x6492dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6492dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6492e0: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x6492e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x6492e4: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x6492e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x6492e8: 0xafb10098  sw          $s1, 0x98($sp)
    ctx->pc = 0x6492e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 17));
    // 0x6492ec: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x6492ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x6492f0: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x6492f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x6492f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6492f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6492f8: 0xdfa20158  ld          $v0, 0x158($sp)
    ctx->pc = 0x6492f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x6492fc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6492fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649300: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x649300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x649304: 0xaed40010  sw          $s4, 0x10($s6)
    ctx->pc = 0x649304u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 20));
    // 0x649308: 0xaeb20020  sw          $s2, 0x20($s5)
    ctx->pc = 0x649308u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 18));
    // 0x64930c: 0xafb100c0  sw          $s1, 0xC0($sp)
    ctx->pc = 0x64930cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 17));
    // 0x649310: 0xffbe00c8  sd          $fp, 0xC8($sp)
    ctx->pc = 0x649310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 30));
    // 0x649314: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x649314u;
    SET_GPR_U32(ctx, 31, 0x64931Cu);
    ctx->pc = 0x649318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649314u;
    // 0x649318: 0xaeb40010  sw          $s4, 0x10($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x649314u, 0x64931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64931Cu;
label_64931c:
    // 0x64931c: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x64931cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x649320: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x649320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x649324: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x649324u;
    {
        const bool branch_taken_0x649324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x649328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649324u;
        // 0x649328: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649324) {
            ctx->pc = 0x649340u;
            goto label_649340;
        }
    }
    ctx->pc = 0x64932Cu;
    // 0x64932c: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x64932cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x649330: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x649330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x649334: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x649334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x649338: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x649338u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x64933c: 0xafa40150  sw          $a0, 0x150($sp)
    ctx->pc = 0x64933cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 4));
label_649340:
    // 0x649340: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x649340u;
    {
        const bool branch_taken_0x649340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x649344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649340u;
        // 0x649344: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649340) {
            ctx->pc = 0x649364u;
            goto label_649364;
        }
    }
    ctx->pc = 0x649348u;
    // 0x649348: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x649348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64934c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64934Cu;
    {
        const bool branch_taken_0x64934c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x649350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64934Cu;
        // 0x649350: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64934c) {
            ctx->pc = 0x649364u;
            goto label_649364;
        }
    }
    ctx->pc = 0x649354u;
    // 0x649354: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649354u;
    {
        const bool branch_taken_0x649354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x649358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649354u;
        // 0x649358: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649354) {
            ctx->pc = 0x649364u;
            goto label_649364;
        }
    }
    ctx->pc = 0x64935Cu;
    // 0x64935c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64935Cu;
    {
        const bool branch_taken_0x64935c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x64935c) {
            ctx->pc = 0x649360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64935Cu;
            // 0x649360: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64936Cu;
            goto label_64936c;
        }
    }
    ctx->pc = 0x649364u;
label_649364:
    // 0x649364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x649364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x649368: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x649368u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_64936c:
    // 0x64936c: 0x1200ffce  beqz        $s0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x64936Cu;
    {
        const bool branch_taken_0x64936c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x649370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64936Cu;
        // 0x649370: 0x3c03008c  lui         $v1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64936c) {
            ctx->pc = 0x6492A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6492a8;
        }
    }
    ctx->pc = 0x649374u;
label_649374:
    // 0x649374: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x649374u;
    {
        const bool branch_taken_0x649374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x649378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649374u;
        // 0x649378: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649374) {
            ctx->pc = 0x649398u;
            goto label_649398;
        }
    }
    ctx->pc = 0x64937Cu;
    // 0x64937c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x649380: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x649380u;
    {
        const bool branch_taken_0x649380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x649384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649380u;
        // 0x649384: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649380) {
            ctx->pc = 0x649398u;
            goto label_649398;
        }
    }
    ctx->pc = 0x649388u;
    // 0x649388: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649388u;
    {
        const bool branch_taken_0x649388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649388u;
        // 0x64938c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649388) {
            ctx->pc = 0x649398u;
            goto label_649398;
        }
    }
    ctx->pc = 0x649390u;
    // 0x649390: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649390u;
    {
        const bool branch_taken_0x649390 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x649394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649390u;
        // 0x649394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649390) {
            ctx->pc = 0x6493A0u;
            goto label_6493a0;
        }
    }
    ctx->pc = 0x649398u;
label_649398:
    // 0x649398: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x649398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64939c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6493a0:
    // 0x6493a0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6493A0u;
    {
        const bool branch_taken_0x6493a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6493A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6493A0u;
        // 0x6493a4: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6493a0) {
            ctx->pc = 0x6493C0u;
            goto label_6493c0;
        }
    }
    ctx->pc = 0x6493A8u;
    // 0x6493a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6493A8u;
    {
        const bool branch_taken_0x6493a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6493ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6493A8u;
        // 0x6493ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6493a8) {
            ctx->pc = 0x6493D0u;
            goto label_6493d0;
        }
    }
    ctx->pc = 0x6493B0u;
    // 0x6493b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6493B0u;
    SET_GPR_U32(ctx, 31, 0x6493B8u);
    ctx->pc = 0x6493B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6493B0u;
    // 0x6493b4: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6493B0u, 0x6493B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6493B8u;
label_6493b8:
    // 0x6493b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6493B8u;
    {
        const bool branch_taken_0x6493b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6493BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6493B8u;
        // 0x6493bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6493b8) {
            ctx->pc = 0x6493D0u;
            goto label_6493d0;
        }
    }
    ctx->pc = 0x6493C0u;
label_6493c0:
    // 0x6493c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6493C0u;
    {
        const bool branch_taken_0x6493c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6493c0) {
            ctx->pc = 0x6493D0u;
            goto label_6493d0;
        }
    }
    ctx->pc = 0x6493C8u;
    // 0x6493c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6493C8u;
    SET_GPR_U32(ctx, 31, 0x6493D0u);
    ctx->pc = 0x6493CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6493C8u;
    // 0x6493cc: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6493C8u, 0x6493D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6493D0u;
label_6493d0:
    // 0x6493d0: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6493D0u;
    {
        const bool branch_taken_0x6493d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6493D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6493D0u;
        // 0x6493d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6493d0) {
            ctx->pc = 0x649430u;
            goto label_649430;
        }
    }
    ctx->pc = 0x6493D8u;
    // 0x6493d8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6493d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6493dc: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x6493dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x6493e0: 0x24a55178  addiu       $a1, $a1, 0x5178
    ctx->pc = 0x6493e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20856));
    // 0x6493e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6493e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6493e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6493E8u;
    SET_GPR_U32(ctx, 31, 0x6493F0u);
    ctx->pc = 0x6493ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6493E8u;
    // 0x6493ec: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6493E8u, 0x6493F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6493F0u;
label_6493f0:
    // 0x6493f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6493f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6493f4: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6493F4u;
    {
        const bool branch_taken_0x6493f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6493F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6493F4u;
        // 0x6493f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6493f4) {
            ctx->pc = 0x649430u;
            goto label_649430;
        }
    }
    ctx->pc = 0x6493FCu;
    // 0x6493fc: 0x3c025448  lui         $v0, 0x5448
    ctx->pc = 0x6493fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
    // 0x649400: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x649400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x649404: 0x16e2000a  bne         $s7, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x649404u;
    {
        const bool branch_taken_0x649404 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x649408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649404u;
        // 0x649408: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649404) {
            ctx->pc = 0x649430u;
            goto label_649430;
        }
    }
    ctx->pc = 0x64940Cu;
    // 0x64940c: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x64940cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x649410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x649410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x649414: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x649414u;
    {
        const bool branch_taken_0x649414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x649418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649414u;
        // 0x649418: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649414) {
            ctx->pc = 0x649430u;
            goto label_649430;
        }
    }
    ctx->pc = 0x64941Cu;
    // 0x64941c: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x64941cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x649420: 0xc06793a  jal         func_19E4E8
    ctx->pc = 0x649420u;
    SET_GPR_U32(ctx, 31, 0x649428u);
    ctx->pc = 0x649424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649420u;
    // 0x649424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E4E8u, 0x649420u, 0x649428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649428u;
label_649428:
    // 0x649428: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x649428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64942c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64942cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_649430:
    // 0x649430: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x649430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x649434: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x649434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x649438: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x649438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x64943c: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x64943cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x649440: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x649440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x649444: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x649444u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x649448: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x649448u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x64944c: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x64944cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x649450: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x649450u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x649454: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x649454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x649458: 0x3e00008  jr          $ra
    ctx->pc = 0x649458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649458u;
        // 0x64945c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x649458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x649460u;
}
