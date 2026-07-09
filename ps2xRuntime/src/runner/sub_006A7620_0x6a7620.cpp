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

// Function: sub_006A7620
// Address: 0x6a7620 - 0x6a78c8
void sub_006A7620_0x6a7620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7620_0x6a7620");
#endif

    switch (ctx->pc) {
        case 0x6a7690u: goto label_6a7690;
        case 0x6a76fcu: goto label_6a76fc;
        case 0x6a7760u: goto label_6a7760;
        case 0x6a77c0u: goto label_6a77c0;
        case 0x6a7824u: goto label_6a7824;
        case 0x6a7884u: goto label_6a7884;
        default: break;
    }

    ctx->pc = 0x6a7620u;

    // 0x6a7620: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6a7620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6a7624: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6a7624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6a7628: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6a7628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6a762c: 0x9f82b540  lwu         $v0, -0x4AC0($gp)
    ctx->pc = 0x6a762cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 28), 4294948160)));
    // 0x6a7630: 0x24704100  addiu       $s0, $v1, 0x4100
    ctx->pc = 0x6a7630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16640));
    // 0x6a7634: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6a7634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6a7638: 0x3c03534f  lui         $v1, 0x534F
    ctx->pc = 0x6a7638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21327 << 16));
    // 0x6a763c: 0x34635050  ori         $v1, $v1, 0x5050
    ctx->pc = 0x6a763cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20560);
    // 0x6a7640: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6a7640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6a7644: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x6a7644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6a7648: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6a7648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6a764c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x6a764cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x6a7650: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6a7650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6a7654: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6a7654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7658: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6a7658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6a765c: 0x439825  or          $s3, $v0, $v1
    ctx->pc = 0x6a765cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6a7660: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6a7660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6a7664: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x6a7664u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a7668: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6a7668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6a766c: 0x26160030  addiu       $s6, $s0, 0x30
    ctx->pc = 0x6a766cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x6a7670: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6a7670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6a7674: 0x261700c0  addiu       $s7, $s0, 0xC0
    ctx->pc = 0x6a7674u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x6a7678: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6a7678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6a767c: 0x261e0090  addiu       $fp, $s0, 0x90
    ctx->pc = 0x6a767cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x6a7680: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x6a7680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6a7684: 0x36940003  ori         $s4, $s4, 0x3
    ctx->pc = 0x6a7684u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)3);
    // 0x6a7688: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6a7688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a768c: 0x0  nop
    ctx->pc = 0x6a768cu;
    // NOP
label_6a7690:
    // 0x6a7690: 0x1624001c  bne         $s1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6A7690u;
    {
        const bool branch_taken_0x6a7690 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x6A7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7690u;
        // 0x6a7694: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7690) {
            ctx->pc = 0x6A7704u;
            goto label_6a7704;
        }
    }
    ctx->pc = 0x6A7698u;
    // 0x6a7698: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6a7698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6a769c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6a769cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a76a0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6a76a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6a76a4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6a76a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6a76a8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6a76a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6a76ac: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x6a76acu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x6a76b0: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x6a76b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x6a76b4: 0x26040088  addiu       $a0, $s0, 0x88
    ctx->pc = 0x6a76b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x6a76b8: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x6a76b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x6a76bc: 0x25458cd0  addiu       $a1, $t2, -0x7330
    ctx->pc = 0x6a76bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294937808));
    // 0x6a76c0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x6a76c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x6a76c4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6a76c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a76c8: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x6a76c8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a76cc: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x6a76ccu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a76d0: 0xdfa70010  ld          $a3, 0x10($sp)
    ctx->pc = 0x6a76d0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a76d4: 0xdfa80018  ld          $t0, 0x18($sp)
    ctx->pc = 0x6a76d4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a76d8: 0xdfa90020  ld          $t1, 0x20($sp)
    ctx->pc = 0x6a76d8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a76dc: 0xfe020060  sd          $v0, 0x60($s0)
    ctx->pc = 0x6a76dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 2));
    // 0x6a76e0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6a76e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6a76e4: 0x24424160  addiu       $v0, $v0, 0x4160
    ctx->pc = 0x6a76e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16736));
    // 0x6a76e8: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x6a76e8u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x934168u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x934168u, _value); } while (0);
    // 0x6a76ec: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x6a76ecu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 7)); ps2TraceGuestWrite(rdram, 0x934170u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x934170u, _value); } while (0);
    // 0x6a76f0: 0xfc480018  sd          $t0, 0x18($v0)
    ctx->pc = 0x6a76f0u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 8)); ps2TraceGuestWrite(rdram, 0x934178u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x934178u, _value); } while (0);
    // 0x6a76f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A76F4u;
    SET_GPR_U32(ctx, 31, 0x6A76FCu);
    ctx->pc = 0x6A76F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A76F4u;
    // 0x6a76f8: 0xfc490020  sd          $t1, 0x20($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A76F4u, 0x6A76FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A76FCu;
label_6a76fc:
    // 0x6a76fc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x6A76FCu;
    {
        const bool branch_taken_0x6a76fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A76FCu;
        // 0x6a7700: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a76fc) {
            ctx->pc = 0x6A7888u;
            goto label_6a7888;
        }
    }
    ctx->pc = 0x6A7704u;
label_6a7704:
    // 0x6a7704: 0x16220018  bne         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6A7704u;
    {
        const bool branch_taken_0x6a7704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7704u;
        // 0x6a7708: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7704) {
            ctx->pc = 0x6A7768u;
            goto label_6a7768;
        }
    }
    ctx->pc = 0x6A770Cu;
    // 0x6a770c: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x6a770cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x6a7710: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x6a7710u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7714: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x6a7714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x6a7718: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6a7718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6a771c: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x6a771cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x6a7720: 0x24658c00  addiu       $a1, $v1, -0x7400
    ctx->pc = 0x6a7720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937600));
    // 0x6a7724: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x6a7724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x6a7728: 0x260400b8  addiu       $a0, $s0, 0xB8
    ctx->pc = 0x6a7728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    // 0x6a772c: 0xae4a0008  sw          $t2, 0x8($s2)
    ctx->pc = 0x6a772cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 10));
    // 0x6a7730: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6a7730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a7734: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x6a7734u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7738: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x6a7738u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a773c: 0xdfa70010  ld          $a3, 0x10($sp)
    ctx->pc = 0x6a773cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7740: 0xdfa80018  ld          $t0, 0x18($sp)
    ctx->pc = 0x6a7740u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a7744: 0xdfa90020  ld          $t1, 0x20($sp)
    ctx->pc = 0x6a7744u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a7748: 0xfe020090  sd          $v0, 0x90($s0)
    ctx->pc = 0x6a7748u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 144), GPR_U64(ctx, 2));
    // 0x6a774c: 0xffc30008  sd          $v1, 0x8($fp)
    ctx->pc = 0x6a774cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 3));
    // 0x6a7750: 0xffc70010  sd          $a3, 0x10($fp)
    ctx->pc = 0x6a7750u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 7));
    // 0x6a7754: 0xffc80018  sd          $t0, 0x18($fp)
    ctx->pc = 0x6a7754u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 8));
    // 0x6a7758: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A7758u;
    SET_GPR_U32(ctx, 31, 0x6A7760u);
    ctx->pc = 0x6A775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7758u;
    // 0x6a775c: 0xffc90020  sd          $t1, 0x20($fp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A7758u, 0x6A7760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7760u;
label_6a7760:
    // 0x6a7760: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6A7760u;
    {
        const bool branch_taken_0x6a7760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7760u;
        // 0x6a7764: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7760) {
            ctx->pc = 0x6A7888u;
            goto label_6a7888;
        }
    }
    ctx->pc = 0x6A7768u;
label_6a7768:
    // 0x6a7768: 0x16230017  bne         $s1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6A7768u;
    {
        const bool branch_taken_0x6a7768 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7768u;
        // 0x6a776c: 0x260400e8  addiu       $a0, $s0, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7768) {
            ctx->pc = 0x6A77C8u;
            goto label_6a77c8;
        }
    }
    ctx->pc = 0x6A7770u;
    // 0x6a7770: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6a7770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6a7774: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6a7774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a7778: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x6a7778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x6a777c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a777cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a7780: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x6a7780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x6a7784: 0x24458bd0  addiu       $a1, $v0, -0x7430
    ctx->pc = 0x6a7784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937552));
    // 0x6a7788: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x6a7788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x6a778c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x6a778cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x6a7790: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6a7790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a7794: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x6a7794u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7798: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x6a7798u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a779c: 0xdfa70010  ld          $a3, 0x10($sp)
    ctx->pc = 0x6a779cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a77a0: 0xdfa80018  ld          $t0, 0x18($sp)
    ctx->pc = 0x6a77a0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a77a4: 0xdfa90020  ld          $t1, 0x20($sp)
    ctx->pc = 0x6a77a4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a77a8: 0xfe0200c0  sd          $v0, 0xC0($s0)
    ctx->pc = 0x6a77a8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 192), GPR_U64(ctx, 2));
    // 0x6a77ac: 0xfee30008  sd          $v1, 0x8($s7)
    ctx->pc = 0x6a77acu;
    WRITE64(ADD32(GPR_U32(ctx, 23), 8), GPR_U64(ctx, 3));
    // 0x6a77b0: 0xfee70010  sd          $a3, 0x10($s7)
    ctx->pc = 0x6a77b0u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 16), GPR_U64(ctx, 7));
    // 0x6a77b4: 0xfee80018  sd          $t0, 0x18($s7)
    ctx->pc = 0x6a77b4u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 24), GPR_U64(ctx, 8));
    // 0x6a77b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A77B8u;
    SET_GPR_U32(ctx, 31, 0x6A77C0u);
    ctx->pc = 0x6A77BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A77B8u;
    // 0x6a77bc: 0xfee90020  sd          $t1, 0x20($s7) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 23), 32), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A77B8u, 0x6A77C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A77C0u;
label_6a77c0:
    // 0x6a77c0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6A77C0u;
    {
        const bool branch_taken_0x6a77c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A77C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A77C0u;
        // 0x6a77c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a77c0) {
            ctx->pc = 0x6A7888u;
            goto label_6a7888;
        }
    }
    ctx->pc = 0x6A77C8u;
label_6a77c8:
    // 0x6a77c8: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x6A77C8u;
    {
        const bool branch_taken_0x6a77c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A77C8u;
        // 0x6a77cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a77c8) {
            ctx->pc = 0x6A782Cu;
            goto label_6a782c;
        }
    }
    ctx->pc = 0x6A77D0u;
    // 0x6a77d0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6a77d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6a77d4: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x6a77d4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x6a77d8: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x6a77d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x6a77dc: 0x25458bf8  addiu       $a1, $t2, -0x7408
    ctx->pc = 0x6a77dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294937592));
    // 0x6a77e0: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x6a77e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x6a77e4: 0x3c0a0093  lui         $t2, 0x93
    ctx->pc = 0x6a77e4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)147 << 16));
    // 0x6a77e8: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x6a77e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x6a77ec: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x6a77ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x6a77f0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x6a77f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x6a77f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6a77f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a77f8: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x6a77f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a77fc: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x6a77fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a7800: 0xdfa70010  ld          $a3, 0x10($sp)
    ctx->pc = 0x6a7800u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7804: 0xdfa80018  ld          $t0, 0x18($sp)
    ctx->pc = 0x6a7804u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a7808: 0xdfa90020  ld          $t1, 0x20($sp)
    ctx->pc = 0x6a7808u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a780c: 0xfd424100  sd          $v0, 0x4100($t2)
    ctx->pc = 0x6a780cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x934100u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x934100u, _value); } while (0);
    // 0x6a7810: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x6a7810u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x6a7814: 0xfe070010  sd          $a3, 0x10($s0)
    ctx->pc = 0x6a7814u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 7));
    // 0x6a7818: 0xfe080018  sd          $t0, 0x18($s0)
    ctx->pc = 0x6a7818u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 8));
    // 0x6a781c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A781Cu;
    SET_GPR_U32(ctx, 31, 0x6A7824u);
    ctx->pc = 0x6A7820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A781Cu;
    // 0x6a7820: 0xfe090020  sd          $t1, 0x20($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A781Cu, 0x6A7824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7824u;
label_6a7824:
    // 0x6a7824: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6A7824u;
    {
        const bool branch_taken_0x6a7824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7824u;
        // 0x6a7828: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7824) {
            ctx->pc = 0x6A7888u;
            goto label_6a7888;
        }
    }
    ctx->pc = 0x6A782Cu;
label_6a782c:
    // 0x6a782c: 0x56240016  bnel        $s1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A782Cu;
    {
        const bool branch_taken_0x6a782c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        if (branch_taken_0x6a782c) {
            ctx->pc = 0x6A7830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A782Cu;
            // 0x6a7830: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7888u;
            goto label_6a7888;
        }
    }
    ctx->pc = 0x6A7834u;
    // 0x6a7834: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6a7834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6a7838: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x6a7838u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x6a783c: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x6a783cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x6a7840: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x6a7840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x6a7844: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x6a7844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x6a7848: 0x25458bc0  addiu       $a1, $t2, -0x7440
    ctx->pc = 0x6a7848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294937536));
    // 0x6a784c: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x6a784cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x6a7850: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6a7850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a7854: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x6a7854u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x6a7858: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x6a7858u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a785c: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x6a785cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a7860: 0xdfa70010  ld          $a3, 0x10($sp)
    ctx->pc = 0x6a7860u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7864: 0xdfa80018  ld          $t0, 0x18($sp)
    ctx->pc = 0x6a7864u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a7868: 0xdfa90020  ld          $t1, 0x20($sp)
    ctx->pc = 0x6a7868u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a786c: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x6a786cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    // 0x6a7870: 0xfec30008  sd          $v1, 0x8($s6)
    ctx->pc = 0x6a7870u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 8), GPR_U64(ctx, 3));
    // 0x6a7874: 0xfec70010  sd          $a3, 0x10($s6)
    ctx->pc = 0x6a7874u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 16), GPR_U64(ctx, 7));
    // 0x6a7878: 0xfec80018  sd          $t0, 0x18($s6)
    ctx->pc = 0x6a7878u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 24), GPR_U64(ctx, 8));
    // 0x6a787c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A787Cu;
    SET_GPR_U32(ctx, 31, 0x6A7884u);
    ctx->pc = 0x6A7880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A787Cu;
    // 0x6a7880: 0xfec90020  sd          $t1, 0x20($s6) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A787Cu, 0x6A7884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7884u;
label_6a7884:
    // 0x6a7884: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6a7884u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6a7888:
    // 0x6a7888: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x6a7888u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6a788c: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x6A788Cu;
    {
        const bool branch_taken_0x6a788c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A788Cu;
        // 0x6a7890: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a788c) {
            ctx->pc = 0x6A7690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a7690;
        }
    }
    ctx->pc = 0x6A7894u;
    // 0x6a7894: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6a7894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6a7898: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6a7898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6a789c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6a789cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a78a0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6a78a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a78a4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6a78a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a78a8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6a78a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a78ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6a78acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a78b0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6a78b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a78b4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6a78b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a78b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6a78b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a78bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A78BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A78C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A78BCu;
        // 0x6a78c0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A78BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A78C4u;
    // 0x6a78c4: 0x0  nop
    ctx->pc = 0x6a78c4u;
    // NOP
}
