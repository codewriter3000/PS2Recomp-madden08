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

// Function: FUN_006b7fa0
// Address: 0x6b7fa0 - 0x6b83e0
void FUN_006b7fa0_0x6b7fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7fa0_0x6b7fa0");
#endif

    switch (ctx->pc) {
        case 0x6b8020u: goto label_6b8020;
        case 0x6b8058u: goto label_6b8058;
        case 0x6b808cu: goto label_6b808c;
        case 0x6b80b0u: goto label_6b80b0;
        case 0x6b80d0u: goto label_6b80d0;
        case 0x6b8124u: goto label_6b8124;
        case 0x6b819cu: goto label_6b819c;
        case 0x6b81f0u: goto label_6b81f0;
        case 0x6b8268u: goto label_6b8268;
        case 0x6b82bcu: goto label_6b82bc;
        case 0x6b8320u: goto label_6b8320;
        case 0x6b8344u: goto label_6b8344;
        case 0x6b8354u: goto label_6b8354;
        case 0x6b8374u: goto label_6b8374;
        case 0x6b838cu: goto label_6b838c;
        case 0x6b8394u: goto label_6b8394;
        case 0x6b83a4u: goto label_6b83a4;
        case 0x6b83b4u: goto label_6b83b4;
        default: break;
    }

    ctx->pc = 0x6b7fa0u;

    // 0x6b7fa0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x6b7fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x6b7fa4: 0x8f88b908  lw          $t0, -0x46F8($gp)
    ctx->pc = 0x6b7fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7fa8: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x6b7fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x6b7fac: 0x2782b910  addiu       $v0, $gp, -0x46F0
    ctx->pc = 0x6b7facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949136));
    // 0x6b7fb0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x6b7fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x6b7fb4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6b7fb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6b7fb8: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x6b7fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x6b7fbc: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b7fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b7fc0: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x6b7fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x6b7fc4: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6b7fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7fc8: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x6b7fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x6b7fcc: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b7fccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b7fd0: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x6b7fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x6b7fd4: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7fd4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7fd8: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x6b7fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x6b7fdc: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7fdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7fe0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x6b7fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x6b7fe4: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b7fe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b7fe8: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b7fe8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b7fec: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7fecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7ff0: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x6b7ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6b7ff4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b7ff4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7ff8: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x6b7ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x6b7ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b7ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b8000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b8000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b8004: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6b8004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b8008: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b8008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b800c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b800cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b8010: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6b8010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6b8014: 0x8d100024  lw          $s0, 0x24($t0)
    ctx->pc = 0x6b8014u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x6b8018: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B8018u;
    SET_GPR_U32(ctx, 31, 0x6B8020u);
    ctx->pc = 0x6B801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8018u;
    // 0x6b801c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B8018u, 0x6B8020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8020u;
label_6b8020:
    // 0x6b8020: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b8020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8024: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b8024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b8028: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b8028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b802c: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b802cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b8030: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b8030u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b8034: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b8034u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b8038: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x6b8038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6b803c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b803cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8040: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b8040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b8044: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b8044u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b8048: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b8048u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b804c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b804cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b8050: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B8050u;
    SET_GPR_U32(ctx, 31, 0x6B8058u);
    ctx->pc = 0x6B8054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8050u;
    // 0x6b8054: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B8050u, 0x6B8058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8058u;
label_6b8058:
    // 0x6b8058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b8058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b805c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b805cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b8060: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B8060u;
    {
        const bool branch_taken_0x6b8060 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B8064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8060u;
        // 0x6b8064: 0x8f87b908  lw          $a3, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8060) {
            ctx->pc = 0x6B8090u;
            goto label_6b8090;
        }
    }
    ctx->pc = 0x6B8068u;
    // 0x6b8068: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b806c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6b806cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b8070: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b8070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8074: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b8074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b8078: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x6b8078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6b807c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x6b807cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b8080: 0x24842ee8  addiu       $a0, $a0, 0x2EE8
    ctx->pc = 0x6b8080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12008));
    // 0x6b8084: 0xc1698f0  jal         func_5A63C0
    ctx->pc = 0x6B8084u;
    SET_GPR_U32(ctx, 31, 0x6B808Cu);
    ctx->pc = 0x6B8088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8084u;
    // 0x6b8088: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A63C0u, 0x6B8084u, 0x6B808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B808Cu;
label_6b808c:
    // 0x6b808c: 0x8f87b908  lw          $a3, -0x46F8($gp)
    ctx->pc = 0x6b808cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b8090:
    // 0x6b8090: 0x2606ffff  addiu       $a2, $s0, -0x1
    ctx->pc = 0x6b8090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6b8094: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6b8094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8098: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6b8098u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b809c: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x6b809cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x6b80a0: 0x24e83c88  addiu       $t0, $a3, 0x3C88
    ctx->pc = 0x6b80a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 15496));
    // 0x6b80a4: 0x24e7601c  addiu       $a3, $a3, 0x601C
    ctx->pc = 0x6b80a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24604));
    // 0x6b80a8: 0xc1bbdb4  jal         func_6EF6D0
    ctx->pc = 0x6B80A8u;
    SET_GPR_U32(ctx, 31, 0x6B80B0u);
    ctx->pc = 0x6B80ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B80A8u;
    // 0x6b80ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF6D0u, 0x6B80A8u, 0x6B80B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B80B0u;
label_6b80b0:
    // 0x6b80b0: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b80b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b80b4: 0x24a23130  addiu       $v0, $a1, 0x3130
    ctx->pc = 0x6b80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12592));
    // 0x6b80b8: 0x24a354c4  addiu       $v1, $a1, 0x54C4
    ctx->pc = 0x6b80b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21700));
    // 0x6b80bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b80bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b80c0: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x6b80c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x6b80c4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b80c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b80c8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B80C8u;
    {
        const bool branch_taken_0x6b80c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B80C8u;
        // 0x6b80cc: 0x24a25504  addiu       $v0, $a1, 0x5504 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 21764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b80c8) {
            ctx->pc = 0x6B8124u;
            goto label_6b8124;
        }
    }
    ctx->pc = 0x6B80D0u;
label_6b80d0:
    // 0x6b80d0: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x6b80d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b80d4: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x6b80d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b80d8: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x6b80d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b80dc: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x6b80dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b80e0: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x6b80e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b80e4: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x6b80e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b80e8: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x6b80e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b80ec: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x6b80ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b80f0: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x6b80f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b80f4: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x6b80f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b80f8: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x6b80f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b80fc: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x6b80fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8100: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x6b8100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8104: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x6b8104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8108: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x6b8108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b810c: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x6b810cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8110: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b8110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b8114: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B8114u;
    {
        const bool branch_taken_0x6b8114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B8118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8114u;
        // 0x6b8118: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8114) {
            ctx->pc = 0x6B80D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b80d0;
        }
    }
    ctx->pc = 0x6B811Cu;
    // 0x6b811c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B811Cu;
    {
        const bool branch_taken_0x6b811c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b811c) {
            ctx->pc = 0x6B8150u;
            goto label_6b8150;
        }
    }
    ctx->pc = 0x6B8124u;
label_6b8124:
    // 0x6b8124: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x6b8124u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b8128: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x6b8128u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b812c: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x6b812cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b8130: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x6b8130u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6b8134: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x6b8134u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x6b8138: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x6b8138u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x6b813c: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x6b813cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x6b8140: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x6b8140u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x6b8144: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b8144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b8148: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B8148u;
    {
        const bool branch_taken_0x6b8148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8148u;
        // 0x6b814c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8148) {
            ctx->pc = 0x6B8124u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b8124;
        }
    }
    ctx->pc = 0x6B8150u;
label_6b8150:
    // 0x6b8150: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6b8150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b8154: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6b8154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b8158: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x6b8158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b815c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x6b815cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b8160: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x6b8160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b8164: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x6b8164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b8168: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x6b8168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b816c: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x6b816cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8170: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x6b8170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8174: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x6b8174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8178: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x6b8178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b817c: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x6b817cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8180: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b8180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8184: 0x24a430d8  addiu       $a0, $a1, 0x30D8
    ctx->pc = 0x6b8184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 12504));
    // 0x6b8188: 0x24a3546c  addiu       $v1, $a1, 0x546C
    ctx->pc = 0x6b8188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21612));
    // 0x6b818c: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x6b818cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x6b8190: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b8190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b8194: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B8194u;
    {
        const bool branch_taken_0x6b8194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8194u;
        // 0x6b8198: 0x24a254ac  addiu       $v0, $a1, 0x54AC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 21676));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8194) {
            ctx->pc = 0x6B81F0u;
            goto label_6b81f0;
        }
    }
    ctx->pc = 0x6B819Cu;
label_6b819c:
    // 0x6b819c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x6b819cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b81a0: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x6b81a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b81a4: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x6b81a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b81a8: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x6b81a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b81ac: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x6b81acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b81b0: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x6b81b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b81b4: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x6b81b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b81b8: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x6b81b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b81bc: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x6b81bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81c0: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x6b81c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81c4: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x6b81c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81c8: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x6b81c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81cc: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x6b81ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81d0: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x6b81d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81d4: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x6b81d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81d8: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x6b81d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b81dc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b81dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b81e0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B81E0u;
    {
        const bool branch_taken_0x6b81e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B81E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B81E0u;
        // 0x6b81e4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b81e0) {
            ctx->pc = 0x6B819Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b819c;
        }
    }
    ctx->pc = 0x6B81E8u;
    // 0x6b81e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B81E8u;
    {
        const bool branch_taken_0x6b81e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b81e8) {
            ctx->pc = 0x6B821Cu;
            goto label_6b821c;
        }
    }
    ctx->pc = 0x6B81F0u;
label_6b81f0:
    // 0x6b81f0: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x6b81f0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b81f4: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x6b81f4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b81f8: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x6b81f8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b81fc: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x6b81fcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6b8200: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x6b8200u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x6b8204: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x6b8204u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x6b8208: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x6b8208u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x6b820c: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x6b820cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x6b8210: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b8210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b8214: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B8214u;
    {
        const bool branch_taken_0x6b8214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B8218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8214u;
        // 0x6b8218: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8214) {
            ctx->pc = 0x6B81F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b81f0;
        }
    }
    ctx->pc = 0x6B821Cu;
label_6b821c:
    // 0x6b821c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x6b821cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b8220: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x6b8220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b8224: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x6b8224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b8228: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x6b8228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b822c: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x6b822cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b8230: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x6b8230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b8234: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x6b8234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8238: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x6b8238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b823c: 0xb082000f  sdl         $v0, 0xF($a0)
    ctx->pc = 0x6b823cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8240: 0xb4820008  sdr         $v0, 0x8($a0)
    ctx->pc = 0x6b8240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8244: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x6b8244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8248: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x6b8248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b824c: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b824cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8250: 0x24a43188  addiu       $a0, $a1, 0x3188
    ctx->pc = 0x6b8250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 12680));
    // 0x6b8254: 0x24a3551c  addiu       $v1, $a1, 0x551C
    ctx->pc = 0x6b8254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21788));
    // 0x6b8258: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x6b8258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x6b825c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b825cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b8260: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B8260u;
    {
        const bool branch_taken_0x6b8260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8260u;
        // 0x6b8264: 0x24a2601c  addiu       $v0, $a1, 0x601C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 24604));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8260) {
            ctx->pc = 0x6B82BCu;
            goto label_6b82bc;
        }
    }
    ctx->pc = 0x6B8268u;
label_6b8268:
    // 0x6b8268: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x6b8268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b826c: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x6b826cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b8270: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x6b8270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b8274: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x6b8274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b8278: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x6b8278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b827c: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x6b827cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b8280: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x6b8280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b8284: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x6b8284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b8288: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x6b8288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b828c: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x6b828cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8290: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x6b8290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8294: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x6b8294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8298: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x6b8298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b829c: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x6b829cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b82a0: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x6b82a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b82a4: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x6b82a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b82a8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b82a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b82ac: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B82ACu;
    {
        const bool branch_taken_0x6b82ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B82B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B82ACu;
        // 0x6b82b0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b82ac) {
            ctx->pc = 0x6B8268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b8268;
        }
    }
    ctx->pc = 0x6B82B4u;
    // 0x6b82b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6B82B4u;
    {
        const bool branch_taken_0x6b82b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B82B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B82B4u;
        // 0x6b82b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b82b4) {
            ctx->pc = 0x6B82ECu;
            goto label_6b82ec;
        }
    }
    ctx->pc = 0x6B82BCu;
label_6b82bc:
    // 0x6b82bc: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x6b82bcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b82c0: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x6b82c0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b82c4: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x6b82c4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b82c8: 0xdc660018  ld          $a2, 0x18($v1)
    ctx->pc = 0x6b82c8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6b82cc: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x6b82ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x6b82d0: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x6b82d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x6b82d4: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x6b82d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x6b82d8: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x6b82d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x6b82dc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6b82dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6b82e0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B82E0u;
    {
        const bool branch_taken_0x6b82e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B82E0u;
        // 0x6b82e4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b82e0) {
            ctx->pc = 0x6B82BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b82bc;
        }
    }
    ctx->pc = 0x6B82E8u;
    // 0x6b82e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b82e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b82ec:
    // 0x6b82ec: 0x1622001f  bne         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6B82ECu;
    {
        const bool branch_taken_0x6b82ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B82F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B82ECu;
        // 0x6b82f0: 0x8f82b908  lw          $v0, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b82ec) {
            ctx->pc = 0x6B836Cu;
            goto label_6b836c;
        }
    }
    ctx->pc = 0x6B82F4u;
    // 0x6b82f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b82f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b82f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b82f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b82fc: 0x24140028  addiu       $s4, $zero, 0x28
    ctx->pc = 0x6b82fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b8300: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x6b8300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6b8304: 0x2413ff7f  addiu       $s3, $zero, -0x81
    ctx->pc = 0x6b8304u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x6b8308: 0x24113188  addiu       $s1, $zero, 0x3188
    ctx->pc = 0x6b8308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12680));
    // 0x6b830c: 0x24102ee8  addiu       $s0, $zero, 0x2EE8
    ctx->pc = 0x6b830cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12008));
    // 0x6b8310: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x6b8310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x6b8314: 0x24843188  addiu       $a0, $a0, 0x3188
    ctx->pc = 0x6b8314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12680));
    // 0x6b8318: 0xc1bbd9a  jal         func_6EF668
    ctx->pc = 0x6B8318u;
    SET_GPR_U32(ctx, 31, 0x6B8320u);
    ctx->pc = 0x6B831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8318u;
    // 0x6b831c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF668u, 0x6B8318u, 0x6B8320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8320u;
label_6b8320:
    // 0x6b8320: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8324: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x6b8324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b8328: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6b8328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b832c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x6b832cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x6b8330: 0x54540009  bnel        $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B8330u;
    {
        const bool branch_taken_0x6b8330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x6b8330) {
            ctx->pc = 0x6B8334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8330u;
            // 0x6b8334: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B8358u;
            goto label_6b8358;
        }
    }
    ctx->pc = 0x6B8338u;
    // 0x6b8338: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b8338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b833c: 0xc1698f0  jal         func_5A63C0
    ctx->pc = 0x6B833Cu;
    SET_GPR_U32(ctx, 31, 0x6B8344u);
    ctx->pc = 0x6B8340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B833Cu;
    // 0x6b8340: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A63C0u, 0x6B833Cu, 0x6B8344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8344u;
label_6b8344:
    // 0x6b8344: 0x8f84b908  lw          $a0, -0x46F8($gp)
    ctx->pc = 0x6b8344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8348: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b8348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b834c: 0xc1bbd9a  jal         func_6EF668
    ctx->pc = 0x6B834Cu;
    SET_GPR_U32(ctx, 31, 0x6B8354u);
    ctx->pc = 0x6B8350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B834Cu;
    // 0x6b8350: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF668u, 0x6B834Cu, 0x6B8354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8354u;
label_6b8354:
    // 0x6b8354: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6b8354u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6b8358:
    // 0x6b8358: 0x26310100  addiu       $s1, $s1, 0x100
    ctx->pc = 0x6b8358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x6b835c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x6b835cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b8360: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6B8360u;
    {
        const bool branch_taken_0x6b8360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B8364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8360u;
        // 0x6b8364: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8360) {
            ctx->pc = 0x6B8320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b8320;
        }
    }
    ctx->pc = 0x6B8368u;
    // 0x6b8368: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b8368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b836c:
    // 0x6b836c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B836Cu;
    SET_GPR_U32(ctx, 31, 0x6B8374u);
    ctx->pc = 0x6B8370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B836Cu;
    // 0x6b8370: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B836Cu, 0x6B8374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8374u;
label_6b8374:
    // 0x6b8374: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8378: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6b8378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b837c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6b837cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b8380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8384: 0xc1bbce2  jal         func_6EF388
    ctx->pc = 0x6B8384u;
    SET_GPR_U32(ctx, 31, 0x6B838Cu);
    ctx->pc = 0x6B8388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8384u;
    // 0x6b8388: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF388u, 0x6B8384u, 0x6B838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B838Cu;
label_6b838c:
    // 0x6b838c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B838Cu;
    SET_GPR_U32(ctx, 31, 0x6B8394u);
    ctx->pc = 0x6B8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B838Cu;
    // 0x6b8390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B838Cu, 0x6B8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8394u;
label_6b8394:
    // 0x6b8394: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8398: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x6b8398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x6b839c: 0xc1ae0f8  jal         func_6B83E0
    ctx->pc = 0x6B839Cu;
    SET_GPR_U32(ctx, 31, 0x6B83A4u);
    ctx->pc = 0x6B83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B839Cu;
    // 0x6b83a0: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B83E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B83E0u, 0x6B839Cu, 0x6B83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B83A4u;
label_6b83a4:
    // 0x6b83a4: 0x3c043244  lui         $a0, 0x3244
    ctx->pc = 0x6b83a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
    // 0x6b83a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b83a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b83ac: 0xc1bc2d2  jal         func_6F0B48
    ctx->pc = 0x6B83ACu;
    SET_GPR_U32(ctx, 31, 0x6B83B4u);
    ctx->pc = 0x6B83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B83ACu;
    // 0x6b83b0: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0B48u, 0x6B83ACu, 0x6B83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B83B4u;
label_6b83b4:
    // 0x6b83b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b83b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b83b8: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x6b83b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6b83bc: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x6b83bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6b83c0: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x6b83c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6b83c4: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x6b83c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6b83c8: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x6b83c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6b83cc: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x6b83ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6b83d0: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x6b83d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6b83d4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x6b83d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6b83d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B83D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B83D8u;
        // 0x6b83dc: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B83D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B83E0u;
}
