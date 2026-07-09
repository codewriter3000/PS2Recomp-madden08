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

// Function: sub_006B5190
// Address: 0x6b5190 - 0x6b5318
void sub_006B5190_0x6b5190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B5190_0x6b5190");
#endif

    switch (ctx->pc) {
        case 0x6b51e4u: goto label_6b51e4;
        case 0x6b5224u: goto label_6b5224;
        case 0x6b5254u: goto label_6b5254;
        case 0x6b5280u: goto label_6b5280;
        case 0x6b52a0u: goto label_6b52a0;
        case 0x6b52c0u: goto label_6b52c0;
        case 0x6b52c8u: goto label_6b52c8;
        case 0x6b52dcu: goto label_6b52dc;
        case 0x6b52f0u: goto label_6b52f0;
        default: break;
    }

    ctx->pc = 0x6b5190u;

    // 0x6b5190: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6b5190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6b5194: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5198: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6b5198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6b519c: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b519cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b51a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6b51a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6b51a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b51a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b51a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6b51a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6b51ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b51acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b51b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6b51b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6b51b4: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b51b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b51b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b51b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b51bc: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b51bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b51c0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b51c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b51c4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b51c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b51c8: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x6b51c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b51cc: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b51ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b51d0: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b51d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b51d4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b51d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b51d8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b51d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b51dc: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B51DCu;
    SET_GPR_U32(ctx, 31, 0x6B51E4u);
    ctx->pc = 0x6B51E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B51DCu;
    // 0x6b51e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B51DCu, 0x6B51E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B51E4u;
label_6b51e4:
    // 0x6b51e4: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6b51e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6b51e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6b51e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6b51ec: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b51ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b51f0: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b51f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b51f4: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b51f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b51f8: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b51f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b51fc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b51fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b5200: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x6b5200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b5204: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b5204u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5208: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b520c: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b520cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b5210: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b5210u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b5214: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6b5214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5218: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b5218u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b521c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B521Cu;
    SET_GPR_U32(ctx, 31, 0x6B5224u);
    ctx->pc = 0x6B5220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B521Cu;
    // 0x6b5220: 0x3c130001  lui         $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B521Cu, 0x6B5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5224u;
label_6b5224:
    // 0x6b5224: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6b5224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6b5228: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b5228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b522c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b522cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5230: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b5230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b5234: 0x3c084c59  lui         $t0, 0x4C59
    ctx->pc = 0x6b5234u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19545 << 16));
    // 0x6b5238: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6b5238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b523c: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x6b523cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6b5240: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6b5240u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5244: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b5248: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b5248u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b524c: 0xc1bcb78  jal         func_6F2DE0
    ctx->pc = 0x6B524Cu;
    SET_GPR_U32(ctx, 31, 0x6B5254u);
    ctx->pc = 0x6B5250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B524Cu;
    // 0x6b5250: 0x35084c50  ori         $t0, $t0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2DE0u, 0x6B524Cu, 0x6B5254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5254u;
label_6b5254:
    // 0x6b5254: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5258: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b5258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b525c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6b525cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b5260: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b5260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b5264: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x6b5264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b5268: 0x3c084c59  lui         $t0, 0x4C59
    ctx->pc = 0x6b5268u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19545 << 16));
    // 0x6b526c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6b526cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5270: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x6b5270u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x6b5274: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b5278: 0xc1bcb78  jal         func_6F2DE0
    ctx->pc = 0x6B5278u;
    SET_GPR_U32(ctx, 31, 0x6B5280u);
    ctx->pc = 0x6B527Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5278u;
    // 0x6b527c: 0x34c6726f  ori         $a2, $a2, 0x726F (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2DE0u, 0x6B5278u, 0x6B5280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5280u;
label_6b5280:
    // 0x6b5280: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5284: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6b5284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b5288: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6b5288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b528c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b528cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5290: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b5290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b5294: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5294u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5298: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B5298u;
    SET_GPR_U32(ctx, 31, 0x6B52A0u);
    ctx->pc = 0x6B529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5298u;
    // 0x6b529c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B5298u, 0x6B52A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B52A0u;
label_6b52a0:
    // 0x6b52a0: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b52a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b52a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6b52a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b52a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b52a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b52ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b52acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b52b0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b52b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b52b4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b52b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b52b8: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B52B8u;
    SET_GPR_U32(ctx, 31, 0x6B52C0u);
    ctx->pc = 0x6B52BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B52B8u;
    // 0x6b52bc: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B52B8u, 0x6B52C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B52C0u;
label_6b52c0:
    // 0x6b52c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B52C0u;
    {
        const bool branch_taken_0x6b52c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B52C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B52C0u;
        // 0x6b52c4: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b52c0) {
            ctx->pc = 0x6B52E0u;
            goto label_6b52e0;
        }
    }
    ctx->pc = 0x6B52C8u;
label_6b52c8:
    // 0x6b52c8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b52c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b52cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x6b52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x6b52d0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b52d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b52d4: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B52D4u;
    SET_GPR_U32(ctx, 31, 0x6B52DCu);
    ctx->pc = 0x6B52D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B52D4u;
    // 0x6b52d8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B52D4u, 0x6B52DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B52DCu;
label_6b52dc:
    // 0x6b52dc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b52dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b52e0:
    // 0x6b52e0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x6b52e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x6b52e4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b52e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b52e8: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B52E8u;
    SET_GPR_U32(ctx, 31, 0x6B52F0u);
    ctx->pc = 0x6B52ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B52E8u;
    // 0x6b52ec: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B52E8u, 0x6B52F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B52F0u;
label_6b52f0:
    // 0x6b52f0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B52F0u;
    {
        const bool branch_taken_0x6b52f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B52F0u;
        // 0x6b52f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b52f0) {
            ctx->pc = 0x6B52C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b52c8;
        }
    }
    ctx->pc = 0x6B52F8u;
    // 0x6b52f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6b52f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b52fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6b52fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b5300: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6b5300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b5304: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6b5304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b5308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b5308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b530c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B530Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B5310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B530Cu;
        // 0x6b5310: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B530Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B5314u;
    // 0x6b5314: 0x0  nop
    ctx->pc = 0x6b5314u;
    // NOP
}
