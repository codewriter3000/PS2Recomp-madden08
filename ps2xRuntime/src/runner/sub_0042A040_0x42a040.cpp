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

// Function: sub_0042A040
// Address: 0x42a040 - 0x42a648
void sub_0042A040_0x42a040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042A040_0x42a040");
#endif

    switch (ctx->pc) {
        case 0x42a068u: goto label_42a068;
        case 0x42a074u: goto label_42a074;
        case 0x42a0b0u: goto label_42a0b0;
        case 0x42a0bcu: goto label_42a0bc;
        case 0x42a0c4u: goto label_42a0c4;
        case 0x42a0d0u: goto label_42a0d0;
        case 0x42a0f8u: goto label_42a0f8;
        case 0x42a10cu: goto label_42a10c;
        case 0x42a148u: goto label_42a148;
        case 0x42a174u: goto label_42a174;
        case 0x42a188u: goto label_42a188;
        case 0x42a190u: goto label_42a190;
        case 0x42a198u: goto label_42a198;
        case 0x42a1a0u: goto label_42a1a0;
        case 0x42a1a8u: goto label_42a1a8;
        case 0x42a1ccu: goto label_42a1cc;
        case 0x42a1ecu: goto label_42a1ec;
        case 0x42a1f4u: goto label_42a1f4;
        case 0x42a1fcu: goto label_42a1fc;
        case 0x42a228u: goto label_42a228;
        case 0x42a254u: goto label_42a254;
        case 0x42a264u: goto label_42a264;
        case 0x42a26cu: goto label_42a26c;
        case 0x42a274u: goto label_42a274;
        case 0x42a27cu: goto label_42a27c;
        case 0x42a2b0u: goto label_42a2b0;
        case 0x42a2c0u: goto label_42a2c0;
        case 0x42a2ccu: goto label_42a2cc;
        case 0x42a2d4u: goto label_42a2d4;
        case 0x42a2f0u: goto label_42a2f0;
        case 0x42a2f8u: goto label_42a2f8;
        case 0x42a308u: goto label_42a308;
        case 0x42a318u: goto label_42a318;
        case 0x42a340u: goto label_42a340;
        case 0x42a360u: goto label_42a360;
        case 0x42a370u: goto label_42a370;
        case 0x42a3bcu: goto label_42a3bc;
        case 0x42a3d8u: goto label_42a3d8;
        case 0x42a3f4u: goto label_42a3f4;
        case 0x42a410u: goto label_42a410;
        case 0x42a424u: goto label_42a424;
        case 0x42a42cu: goto label_42a42c;
        case 0x42a43cu: goto label_42a43c;
        case 0x42a444u: goto label_42a444;
        case 0x42a44cu: goto label_42a44c;
        case 0x42a454u: goto label_42a454;
        case 0x42a460u: goto label_42a460;
        case 0x42a4b0u: goto label_42a4b0;
        case 0x42a4e4u: goto label_42a4e4;
        case 0x42a55cu: goto label_42a55c;
        case 0x42a578u: goto label_42a578;
        case 0x42a584u: goto label_42a584;
        case 0x42a594u: goto label_42a594;
        case 0x42a5a4u: goto label_42a5a4;
        case 0x42a608u: goto label_42a608;
        case 0x42a618u: goto label_42a618;
        case 0x42a620u: goto label_42a620;
        case 0x42a62cu: goto label_42a62c;
        case 0x42a634u: goto label_42a634;
        case 0x42a63cu: goto label_42a63c;
        default: break;
    }

    ctx->pc = 0x42a040u;

label_42a040:
    // 0x42a040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42a040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42a044: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x42a044u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x42a048: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x42a048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42a04c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x42a04cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x42a050: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42a050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x42a054: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x42a054u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x42a058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x42a058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42a05c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a060: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A060u;
    SET_GPR_U32(ctx, 31, 0x42A068u);
    ctx->pc = 0x42A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A060u;
    // 0x42a064: 0x26123af8  addiu       $s2, $s0, 0x3AF8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 15096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A060u, 0x42A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A068u;
label_42a068:
    // 0x42a068: 0x96053af8  lhu         $a1, 0x3AF8($s0)
    ctx->pc = 0x42a068u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 15096)));
    // 0x42a06c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A06Cu;
    SET_GPR_U32(ctx, 31, 0x42A074u);
    ctx->pc = 0x42A070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A06Cu;
    // 0x42a070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A06Cu, 0x42A074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A074u;
label_42a074:
    // 0x42a074: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x42A074u;
    {
        const bool branch_taken_0x42a074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42a074) {
            ctx->pc = 0x42A078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A074u;
            // 0x42a078: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A11Cu;
            goto label_42a11c;
        }
    }
    ctx->pc = 0x42A07Cu;
    // 0x42a07c: 0x9242002e  lbu         $v0, 0x2E($s2)
    ctx->pc = 0x42a07cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x42a080: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x42A080u;
    {
        const bool branch_taken_0x42a080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42a080) {
            ctx->pc = 0x42A084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A080u;
            // 0x42a084: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A11Cu;
            goto label_42a11c;
        }
    }
    ctx->pc = 0x42A088u;
    // 0x42a088: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x42a088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42a08c: 0x3c014370  lui         $at, 0x4370
    ctx->pc = 0x42a08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17264 << 16));
    // 0x42a090: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42a090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42a094: 0x0  nop
    ctx->pc = 0x42a094u;
    // NOP
    // 0x42a098: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42a098u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42a09c: 0x0  nop
    ctx->pc = 0x42a09cu;
    // NOP
    // 0x42a0a0: 0x4502001c  bc1fl       . + 4 + (0x1C << 2)
    ctx->pc = 0x42A0A0u;
    {
        const bool branch_taken_0x42a0a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42a0a0) {
            ctx->pc = 0x42A0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A0A0u;
            // 0x42a0a4: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A114u;
            goto label_42a114;
        }
    }
    ctx->pc = 0x42A0A8u;
    // 0x42a0a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A0A8u;
    SET_GPR_U32(ctx, 31, 0x42A0B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A0A8u, 0x42A0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A0B0u;
label_42a0b0:
    // 0x42a0b0: 0x96053af8  lhu         $a1, 0x3AF8($s0)
    ctx->pc = 0x42a0b0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 15096)));
    // 0x42a0b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A0B4u;
    SET_GPR_U32(ctx, 31, 0x42A0BCu);
    ctx->pc = 0x42A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A0B4u;
    // 0x42a0b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A0B4u, 0x42A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A0BCu;
label_42a0bc:
    // 0x42a0bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A0BCu;
    SET_GPR_U32(ctx, 31, 0x42A0C4u);
    ctx->pc = 0x42A0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A0BCu;
    // 0x42a0c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A0BCu, 0x42A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A0C4u;
label_42a0c4:
    // 0x42a0c4: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x42a0c4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x42a0c8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A0C8u;
    SET_GPR_U32(ctx, 31, 0x42A0D0u);
    ctx->pc = 0x42A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A0C8u;
    // 0x42a0cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A0C8u, 0x42A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A0D0u;
label_42a0d0:
    // 0x42a0d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x42a0d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a0d4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x42a0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x42a0d8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x42a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x42a0dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x42a0dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42a0e0: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x42A0E0u;
    {
        const bool branch_taken_0x42a0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x42A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A0E0u;
        // 0x42a0e4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a0e0) {
            ctx->pc = 0x42A118u;
            goto label_42a118;
        }
    }
    ctx->pc = 0x42A0E8u;
    // 0x42a0e8: 0x90d00002  lbu         $s0, 0x2($a2)
    ctx->pc = 0x42a0e8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x42a0ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42a0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a0f0: 0xc13dc64  jal         func_4F7190
    ctx->pc = 0x42A0F0u;
    SET_GPR_U32(ctx, 31, 0x42A0F8u);
    ctx->pc = 0x42A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A0F0u;
    // 0x42a0f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7190u, 0x42A0F0u, 0x42A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A0F8u;
label_42a0f8:
    // 0x42a0f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42a0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a0fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42a0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a100: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x42a100u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a104: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x42A104u;
    SET_GPR_U32(ctx, 31, 0x42A10Cu);
    ctx->pc = 0x42A108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A104u;
    // 0x42a108: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x42A104u, 0x42A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A10Cu;
label_42a10c:
    // 0x42a10c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x42A10Cu;
    {
        const bool branch_taken_0x42a10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A10Cu;
        // 0x42a110: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a10c) {
            ctx->pc = 0x42A11Cu;
            goto label_42a11c;
        }
    }
    ctx->pc = 0x42A114u;
label_42a114:
    // 0x42a114: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x42a114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
label_42a118:
    // 0x42a118: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42a118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_42a11c:
    // 0x42a11c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x42a11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42a120: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x42a120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42a124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a128: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x42a128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42a12c: 0x3e00008  jr          $ra
    ctx->pc = 0x42A12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A12Cu;
        // 0x42a130: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A134u;
    // 0x42a134: 0x0  nop
    ctx->pc = 0x42a134u;
    // NOP
    // 0x42a138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a13c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a140: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42A140u;
    SET_GPR_U32(ctx, 31, 0x42A148u);
    ctx->pc = 0x42A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A140u;
    // 0x42a144: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42A140u, 0x42A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A148u;
label_42a148:
    // 0x42a148: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42a148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42a14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42a14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a150: 0x24423af8  addiu       $v0, $v0, 0x3AF8
    ctx->pc = 0x42a150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x42a154: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x42a154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42a158: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x42a158u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943B0Cu, _value); } while (0);
    // 0x42a15c: 0xa040002e  sb          $zero, 0x2E($v0)
    ctx->pc = 0x42a15cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B26u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B26u, _value); } while (0);
    // 0x42a160: 0xa040002f  sb          $zero, 0x2F($v0)
    ctx->pc = 0x42a160u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B27u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B27u, _value); } while (0);
    // 0x42a164: 0xa0400031  sb          $zero, 0x31($v0)
    ctx->pc = 0x42a164u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B29u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B29u, _value); } while (0);
    // 0x42a168: 0xa0400030  sb          $zero, 0x30($v0)
    ctx->pc = 0x42a168u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B28u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B28u, _value); } while (0);
    // 0x42a16c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x42A16Cu;
    SET_GPR_U32(ctx, 31, 0x42A174u);
    ctx->pc = 0x42A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A16Cu;
    // 0x42a170: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x42A16Cu, 0x42A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A174u;
label_42a174:
    // 0x42a174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x42a174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a178: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42A178u;
    {
        const bool branch_taken_0x42a178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x42a178) {
            ctx->pc = 0x42A188u;
            goto label_42a188;
        }
    }
    ctx->pc = 0x42A180u;
    // 0x42a180: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x42A180u;
    SET_GPR_U32(ctx, 31, 0x42A188u);
    ctx->pc = 0x42A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A180u;
    // 0x42a184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x42A180u, 0x42A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A188u;
label_42a188:
    // 0x42a188: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42A188u;
    SET_GPR_U32(ctx, 31, 0x42A190u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42A188u, 0x42A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A190u;
label_42a190:
    // 0x42a190: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42A190u;
    SET_GPR_U32(ctx, 31, 0x42A198u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42A190u, 0x42A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A198u;
label_42a198:
    // 0x42a198: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42A198u;
    SET_GPR_U32(ctx, 31, 0x42A1A0u);
    ctx->pc = 0x42A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A198u;
    // 0x42a19c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42A198u, 0x42A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1A0u;
label_42a1a0:
    // 0x42a1a0: 0xc10a50c  jal         func_429430
    ctx->pc = 0x42A1A0u;
    SET_GPR_U32(ctx, 31, 0x42A1A8u);
    ctx->pc = 0x429430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429430u, 0x42A1A0u, 0x42A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1A8u;
label_42a1a8:
    // 0x42a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x42A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A1ACu;
        // 0x42a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A1B4u;
    // 0x42a1b4: 0x0  nop
    ctx->pc = 0x42a1b4u;
    // NOP
    // 0x42a1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a1bc: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a1c4: 0xc15480a  jal         func_552028
    ctx->pc = 0x42A1C4u;
    SET_GPR_U32(ctx, 31, 0x42A1CCu);
    ctx->pc = 0x42A1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1C4u;
    // 0x42a1c8: 0x24848910  addiu       $a0, $a0, -0x76F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x42A1C4u, 0x42A1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1CCu;
label_42a1cc:
    // 0x42a1cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x42A1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A1D0u;
        // 0x42a1d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A1D8u;
    // 0x42a1d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42a1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42a1dc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x42a1dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x42a1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a1e4: 0xc10a810  jal         func_42A040
    ctx->pc = 0x42A1E4u;
    SET_GPR_U32(ctx, 31, 0x42A1ECu);
    ctx->pc = 0x42A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1E4u;
    // 0x42a1e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42A040u;
    goto label_42a040;
    ctx->pc = 0x42A1ECu;
label_42a1ec:
    // 0x42a1ec: 0xc10a5d8  jal         func_429760
    ctx->pc = 0x42A1ECu;
    SET_GPR_U32(ctx, 31, 0x42A1F4u);
    ctx->pc = 0x42A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1ECu;
    // 0x42a1f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x429760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429760u, 0x42A1ECu, 0x42A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1F4u;
label_42a1f4:
    // 0x42a1f4: 0xc10a640  jal         func_429900
    ctx->pc = 0x42A1F4u;
    SET_GPR_U32(ctx, 31, 0x42A1FCu);
    ctx->pc = 0x42A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1F4u;
    // 0x42a1f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x429900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429900u, 0x42A1F4u, 0x42A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1FCu;
label_42a1fc:
    // 0x42a1fc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x42A1FCu;
    {
        const bool branch_taken_0x42a1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A1FCu;
        // 0x42a200: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a1fc) {
            ctx->pc = 0x42A274u;
            goto label_42a274;
        }
    }
    ctx->pc = 0x42A204u;
    // 0x42a204: 0x24453af8  addiu       $a1, $v0, 0x3AF8
    ctx->pc = 0x42a204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x42a208: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x42a208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x42a20c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x42a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x42a210: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x42a210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x42a214: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42A214u;
    {
        const bool branch_taken_0x42a214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A214u;
        // 0x42a218: 0xaca30020  sw          $v1, 0x20($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a214) {
            ctx->pc = 0x42A230u;
            goto label_42a230;
        }
    }
    ctx->pc = 0x42A21Cu;
    // 0x42a21c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42a21cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42a220: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42A220u;
    SET_GPR_U32(ctx, 31, 0x42A228u);
    ctx->pc = 0x42A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A220u;
    // 0x42a224: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42A220u, 0x42A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A228u;
label_42a228:
    // 0x42a228: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x42A228u;
    {
        const bool branch_taken_0x42a228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42a228) {
            ctx->pc = 0x42A274u;
            goto label_42a274;
        }
    }
    ctx->pc = 0x42A230u;
label_42a230:
    // 0x42a230: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x42a230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x42a234: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42a234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42a238: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x42a238u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x42a23c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x42A23Cu;
    {
        const bool branch_taken_0x42a23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A23Cu;
        // 0x42a240: 0xaca2001c  sw          $v0, 0x1C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a23c) {
            ctx->pc = 0x42A25Cu;
            goto label_42a25c;
        }
    }
    ctx->pc = 0x42A244u;
    // 0x42a244: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42a244u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42a248: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x42a248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x42a24c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42A24Cu;
    SET_GPR_U32(ctx, 31, 0x42A254u);
    ctx->pc = 0x42A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A24Cu;
    // 0x42a250: 0xaca00020  sw          $zero, 0x20($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42A24Cu, 0x42A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A254u;
label_42a254:
    // 0x42a254: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x42A254u;
    {
        const bool branch_taken_0x42a254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42a254) {
            ctx->pc = 0x42A274u;
            goto label_42a274;
        }
    }
    ctx->pc = 0x42A25Cu;
label_42a25c:
    // 0x42a25c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42A25Cu;
    SET_GPR_U32(ctx, 31, 0x42A264u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42A25Cu, 0x42A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A264u;
label_42a264:
    // 0x42a264: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42A264u;
    SET_GPR_U32(ctx, 31, 0x42A26Cu);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42A264u, 0x42A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A26Cu;
label_42a26c:
    // 0x42a26c: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42A26Cu;
    SET_GPR_U32(ctx, 31, 0x42A274u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42A26Cu, 0x42A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A274u;
label_42a274:
    // 0x42a274: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42A274u;
    SET_GPR_U32(ctx, 31, 0x42A27Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42A274u, 0x42A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A27Cu;
label_42a27c:
    // 0x42a27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a280: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x42a280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42a284: 0x3e00008  jr          $ra
    ctx->pc = 0x42A284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A284u;
        // 0x42a288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A28Cu;
    // 0x42a28c: 0x0  nop
    ctx->pc = 0x42a28cu;
    // NOP
    // 0x42a290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42a290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42a294: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42a294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42a298: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42a298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42a29c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42a29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42a2a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42a2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a2a8: 0x24513af8  addiu       $s1, $v0, 0x3AF8
    ctx->pc = 0x42a2a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x42a2ac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x42a2acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943AFCu));
label_42a2b0:
    // 0x42a2b0: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42A2B0u;
    {
        const bool branch_taken_0x42a2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42a2b0) {
            ctx->pc = 0x42A2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A2B0u;
            // 0x42a2b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A2D8u;
            goto label_42a2d8;
        }
    }
    ctx->pc = 0x42A2B8u;
    // 0x42a2b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A2B8u;
    SET_GPR_U32(ctx, 31, 0x42A2C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A2B8u, 0x42A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2C0u;
label_42a2c0:
    // 0x42a2c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42a2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a2c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A2C4u;
    SET_GPR_U32(ctx, 31, 0x42A2CCu);
    ctx->pc = 0x42A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A2C4u;
    // 0x42a2c8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A2C4u, 0x42A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2CCu;
label_42a2cc:
    // 0x42a2cc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42A2CCu;
    SET_GPR_U32(ctx, 31, 0x42A2D4u);
    ctx->pc = 0x42A2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A2CCu;
    // 0x42a2d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42A2CCu, 0x42A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2D4u;
label_42a2d4:
    // 0x42a2d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42a2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_42a2d8:
    // 0x42a2d8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42a2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42a2dc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x42A2DCu;
    {
        const bool branch_taken_0x42a2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42a2dc) {
            ctx->pc = 0x42A2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A2DCu;
            // 0x42a2e0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A2B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42a2b0;
        }
    }
    ctx->pc = 0x42A2E4u;
    // 0x42a2e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a2e8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42A2E8u;
    SET_GPR_U32(ctx, 31, 0x42A2F0u);
    ctx->pc = 0x42A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A2E8u;
    // 0x42a2ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42A2E8u, 0x42A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2F0u;
label_42a2f0:
    // 0x42a2f0: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42A2F0u;
    SET_GPR_U32(ctx, 31, 0x42A2F8u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42A2F0u, 0x42A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2F8u;
label_42a2f8:
    // 0x42a2f8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42A2F8u;
    {
        const bool branch_taken_0x42a2f8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42a2f8) {
            ctx->pc = 0x42A310u;
            goto label_42a310;
        }
    }
    ctx->pc = 0x42A300u;
    // 0x42a300: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42A300u;
    SET_GPR_U32(ctx, 31, 0x42A308u);
    ctx->pc = 0x42A304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A300u;
    // 0x42a304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42A300u, 0x42A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A308u;
label_42a308:
    // 0x42a308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42A308u;
    {
        const bool branch_taken_0x42a308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A308u;
        // 0x42a30c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a308) {
            ctx->pc = 0x42A31Cu;
            goto label_42a31c;
        }
    }
    ctx->pc = 0x42A310u;
label_42a310:
    // 0x42a310: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42A310u;
    SET_GPR_U32(ctx, 31, 0x42A318u);
    ctx->pc = 0x42A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A310u;
    // 0x42a314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42A310u, 0x42A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A318u;
label_42a318:
    // 0x42a318: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42a318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42a31c:
    // 0x42a31c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42a31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42a320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a324: 0x3e00008  jr          $ra
    ctx->pc = 0x42A324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A324u;
        // 0x42a328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A32Cu;
    // 0x42a32c: 0x0  nop
    ctx->pc = 0x42a32cu;
    // NOP
    // 0x42a330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a338: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x42A338u;
    SET_GPR_U32(ctx, 31, 0x42A340u);
    ctx->pc = 0x42A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A338u;
    // 0x42a33c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x42A338u, 0x42A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A340u;
label_42a340:
    // 0x42a340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a344: 0x3e00008  jr          $ra
    ctx->pc = 0x42A344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A344u;
        // 0x42a348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A34Cu;
    // 0x42a34c: 0x0  nop
    ctx->pc = 0x42a34cu;
    // NOP
    // 0x42a350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a358: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42A358u;
    SET_GPR_U32(ctx, 31, 0x42A360u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42A358u, 0x42A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A360u;
label_42a360:
    // 0x42a360: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42A360u;
    {
        const bool branch_taken_0x42a360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A360u;
        // 0x42a364: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a360) {
            ctx->pc = 0x42A374u;
            goto label_42a374;
        }
    }
    ctx->pc = 0x42A368u;
    // 0x42a368: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42A368u;
    SET_GPR_U32(ctx, 31, 0x42A370u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42A368u, 0x42A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A370u;
label_42a370:
    // 0x42a370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42a374:
    // 0x42a374: 0x3e00008  jr          $ra
    ctx->pc = 0x42A374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A374u;
        // 0x42a378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A37Cu;
    // 0x42a37c: 0x0  nop
    ctx->pc = 0x42a37cu;
    // NOP
    // 0x42a380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42a380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42a384: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x42a384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x42a388: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42a38c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42a390: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x42a390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42a394: 0x2463a0a0  addiu       $v1, $v1, -0x5F60
    ctx->pc = 0x42a394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942880));
    // 0x42a398: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a39c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a39cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3a0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a3a8: 0x24849d28  addiu       $a0, $a0, -0x62D8
    ctx->pc = 0x42a3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941992));
    // 0x42a3ac: 0x24a59d90  addiu       $a1, $a1, -0x6270
    ctx->pc = 0x42a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942096));
    // 0x42a3b0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x42a3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42a3b4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42A3B4u;
    SET_GPR_U32(ctx, 31, 0x42A3BCu);
    ctx->pc = 0x42A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A3B4u;
    // 0x42a3b8: 0x24c69dd8  addiu       $a2, $a2, -0x6228 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42A3B4u, 0x42A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A3BCu;
label_42a3bc:
    // 0x42a3bc: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a3c0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3c4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a3c8: 0x24849df8  addiu       $a0, $a0, -0x6208
    ctx->pc = 0x42a3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942200));
    // 0x42a3cc: 0x24a59f00  addiu       $a1, $a1, -0x6100
    ctx->pc = 0x42a3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942464));
    // 0x42a3d0: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42A3D0u;
    SET_GPR_U32(ctx, 31, 0x42A3D8u);
    ctx->pc = 0x42A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A3D0u;
    // 0x42a3d4: 0x24c69f88  addiu       $a2, $a2, -0x6078 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42A3D0u, 0x42A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A3D8u;
label_42a3d8:
    // 0x42a3d8: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a3dc: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3e0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a3e4: 0x2484a138  addiu       $a0, $a0, -0x5EC8
    ctx->pc = 0x42a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943032));
    // 0x42a3e8: 0x24a5a1b8  addiu       $a1, $a1, -0x5E48
    ctx->pc = 0x42a3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943160));
    // 0x42a3ec: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42A3ECu;
    SET_GPR_U32(ctx, 31, 0x42A3F4u);
    ctx->pc = 0x42A3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A3ECu;
    // 0x42a3f0: 0x24c6a1d8  addiu       $a2, $a2, -0x5E28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42A3ECu, 0x42A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A3F4u;
label_42a3f4:
    // 0x42a3f4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a3f8: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3fc: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a400: 0x2484a290  addiu       $a0, $a0, -0x5D70
    ctx->pc = 0x42a400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943376));
    // 0x42a404: 0x24a5a330  addiu       $a1, $a1, -0x5CD0
    ctx->pc = 0x42a404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943536));
    // 0x42a408: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42A408u;
    SET_GPR_U32(ctx, 31, 0x42A410u);
    ctx->pc = 0x42A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A408u;
    // 0x42a40c: 0x24c6a350  addiu       $a2, $a2, -0x5CB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42A408u, 0x42A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A410u;
label_42a410:
    // 0x42a410: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42a410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42a414: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42a414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42a418: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42a418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42a41c: 0xc105802  jal         func_416008
    ctx->pc = 0x42A41Cu;
    SET_GPR_U32(ctx, 31, 0x42A424u);
    ctx->pc = 0x42A420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A41Cu;
    // 0x42a420: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42A41Cu, 0x42A424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A424u;
label_42a424:
    // 0x42a424: 0xc105884  jal         func_416210
    ctx->pc = 0x42A424u;
    SET_GPR_U32(ctx, 31, 0x42A42Cu);
    ctx->pc = 0x42A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A424u;
    // 0x42a428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42A424u, 0x42A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A42Cu;
label_42a42c:
    // 0x42a42c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42a42cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42a430: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42a430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42a434: 0xc105898  jal         func_416260
    ctx->pc = 0x42A434u;
    SET_GPR_U32(ctx, 31, 0x42A43Cu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42A434u, 0x42A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A43Cu;
label_42a43c:
    // 0x42a43c: 0xc105888  jal         func_416220
    ctx->pc = 0x42A43Cu;
    SET_GPR_U32(ctx, 31, 0x42A444u);
    ctx->pc = 0x42A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A43Cu;
    // 0x42a440: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x42A43Cu, 0x42A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A444u;
label_42a444:
    // 0x42a444: 0xc105890  jal         func_416240
    ctx->pc = 0x42A444u;
    SET_GPR_U32(ctx, 31, 0x42A44Cu);
    ctx->pc = 0x42A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A444u;
    // 0x42a448: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x42A444u, 0x42A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A44Cu;
label_42a44c:
    // 0x42a44c: 0xc105894  jal         func_416250
    ctx->pc = 0x42A44Cu;
    SET_GPR_U32(ctx, 31, 0x42A454u);
    ctx->pc = 0x42A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A44Cu;
    // 0x42a450: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x42A44Cu, 0x42A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A454u;
label_42a454:
    // 0x42a454: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42a454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42a458: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42A458u;
    SET_GPR_U32(ctx, 31, 0x42A460u);
    ctx->pc = 0x42A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A458u;
    // 0x42a45c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42A458u, 0x42A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A460u;
label_42a460:
    // 0x42a460: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42a460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42a464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a468: 0x3e00008  jr          $ra
    ctx->pc = 0x42A468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A468u;
        // 0x42a46c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A470u;
    // 0x42a470: 0x3e00008  jr          $ra
    ctx->pc = 0x42A470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A478u;
    // 0x42a478: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x42a478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42a47c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x42a47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x42a480: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x42a480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x42a484: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x42a484u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x42a488: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42a488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42a48c: 0x2442a088  addiu       $v0, $v0, -0x5F78
    ctx->pc = 0x42a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942856));
    // 0x42a490: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x42a490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x42a494: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x42a494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x42a498: 0x3e00008  jr          $ra
    ctx->pc = 0x42A498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A498u;
        // 0x42a49c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A4A0u;
    // 0x42a4a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a4a8: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x42A4A8u;
    SET_GPR_U32(ctx, 31, 0x42A4B0u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x42A4A8u, 0x42A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A4B0u;
label_42a4b0:
    // 0x42a4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x42A4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A4B4u;
        // 0x42a4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A4BCu;
    // 0x42a4bc: 0x0  nop
    ctx->pc = 0x42a4bcu;
    // NOP
    // 0x42a4c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42a4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42a4c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42a4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42a4c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42a4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42a4cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x42a4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a4d0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x42a4d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x42a4d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x42a4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a4dc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42A4DCu;
    SET_GPR_U32(ctx, 31, 0x42A4E4u);
    ctx->pc = 0x42A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A4DCu;
    // 0x42a4e0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42A4DCu, 0x42A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A4E4u;
label_42a4e4:
    // 0x42a4e4: 0x56020030  bnel        $s0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x42A4E4u;
    {
        const bool branch_taken_0x42a4e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x42a4e4) {
            ctx->pc = 0x42A4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A4E4u;
            // 0x42a4e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A4ECu;
    // 0x42a4ec: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x42a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x42a4f0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42A4F0u;
    {
        const bool branch_taken_0x42a4f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x42A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A4F0u;
        // 0x42a4f4: 0x24020069  addiu       $v0, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a4f0) {
            ctx->pc = 0x42A508u;
            goto label_42a508;
        }
    }
    ctx->pc = 0x42A4F8u;
    // 0x42a4f8: 0x12220028  beq         $s1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x42A4F8u;
    {
        const bool branch_taken_0x42a4f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x42A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A4F8u;
        // 0x42a4fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a4f8) {
            ctx->pc = 0x42A59Cu;
            goto label_42a59c;
        }
    }
    ctx->pc = 0x42A500u;
    // 0x42a500: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x42A500u;
    {
        const bool branch_taken_0x42a500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A500u;
        // 0x42a504: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a500) {
            ctx->pc = 0x42A5ACu;
            goto label_42a5ac;
        }
    }
    ctx->pc = 0x42A508u;
label_42a508:
    // 0x42a508: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42a508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42a50c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42a50cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42a510: 0x0  nop
    ctx->pc = 0x42a510u;
    // NOP
    // 0x42a514: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x42a514u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42a518: 0x0  nop
    ctx->pc = 0x42a518u;
    // NOP
    // 0x42a51c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x42A51Cu;
    {
        const bool branch_taken_0x42a51c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A51Cu;
        // 0x42a520: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a51c) {
            ctx->pc = 0x42A5A4u;
            goto label_42a5a4;
        }
    }
    ctx->pc = 0x42A524u;
    // 0x42a524: 0x24513bc8  addiu       $s1, $v0, 0x3BC8
    ctx->pc = 0x42a524u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42a528: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x42a528u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
    // 0x42a52c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x42A52Cu;
    {
        const bool branch_taken_0x42a52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A52Cu;
        // 0x42a530: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a52c) {
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A534u;
    // 0x42a534: 0xc62100a4  lwc1        $f1, 0xA4($s1)
    ctx->pc = 0x42a534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42a538: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42a538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42a53c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42a53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42a540: 0x0  nop
    ctx->pc = 0x42a540u;
    // NOP
    // 0x42a544: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42a544u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42a548: 0x0  nop
    ctx->pc = 0x42a548u;
    // NOP
    // 0x42a54c: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x42A54Cu;
    {
        const bool branch_taken_0x42a54c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42a54c) {
            ctx->pc = 0x42A550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A54Cu;
            // 0x42a550: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A5ACu;
            goto label_42a5ac;
        }
    }
    ctx->pc = 0x42A554u;
    // 0x42a554: 0xc1548a6  jal         func_552298
    ctx->pc = 0x42A554u;
    SET_GPR_U32(ctx, 31, 0x42A55Cu);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x42A554u, 0x42A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A55Cu;
label_42a55c:
    // 0x42a55c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x42A55Cu;
    {
        const bool branch_taken_0x42a55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A55Cu;
        // 0x42a560: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a55c) {
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A564u;
    // 0x42a564: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x42a564u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x42a568: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x42a568u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
    // 0x42a56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a570: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A570u;
    SET_GPR_U32(ctx, 31, 0x42A578u);
    ctx->pc = 0x42A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A570u;
    // 0x42a574: 0xa22200bd  sb          $v0, 0xBD($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 189), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A570u, 0x42A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A578u;
label_42a578:
    // 0x42a578: 0x96250098  lhu         $a1, 0x98($s1)
    ctx->pc = 0x42a578u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x42a57c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A57Cu;
    SET_GPR_U32(ctx, 31, 0x42A584u);
    ctx->pc = 0x42A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A57Cu;
    // 0x42a580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A57Cu, 0x42A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A584u;
label_42a584:
    // 0x42a584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42a584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a588: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42a588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a58c: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x42A58Cu;
    SET_GPR_U32(ctx, 31, 0x42A594u);
    ctx->pc = 0x42A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A58Cu;
    // 0x42a590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x42A58Cu, 0x42A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A594u;
label_42a594:
    // 0x42a594: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42A594u;
    {
        const bool branch_taken_0x42a594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A594u;
        // 0x42a598: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a594) {
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A59Cu;
label_42a59c:
    // 0x42a59c: 0xc149e56  jal         func_527958
    ctx->pc = 0x42A59Cu;
    SET_GPR_U32(ctx, 31, 0x42A5A4u);
    ctx->pc = 0x527958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527958u, 0x42A59Cu, 0x42A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A5A4u;
label_42a5a4:
    // 0x42a5a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42a5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42a5a8:
    // 0x42a5a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42a5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42a5ac:
    // 0x42a5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a5b0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x42a5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42a5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x42A5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A5B4u;
        // 0x42a5b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A5BCu;
    // 0x42a5bc: 0x0  nop
    ctx->pc = 0x42a5bcu;
    // NOP
    // 0x42a5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a5c4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x42a5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x42a5c8: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x42A5C8u;
    {
        const bool branch_taken_0x42a5c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A5C8u;
        // 0x42a5cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a5c8) {
            ctx->pc = 0x42A63Cu;
            goto label_42a63c;
        }
    }
    ctx->pc = 0x42A5D0u;
    // 0x42a5d0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42a5d4: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42a5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42a5d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42a5d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42a5dc: 0x24423bc8  addiu       $v0, $v0, 0x3BC8
    ctx->pc = 0x42a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42a5e0: 0xc44000a4  lwc1        $f0, 0xA4($v0)
    ctx->pc = 0x42a5e0u;
    { uint32_t bits = FAST_READ32(0x943C6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42a5e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42a5e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42a5e8: 0x0  nop
    ctx->pc = 0x42a5e8u;
    // NOP
    // 0x42a5ec: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x42A5ECu;
    {
        const bool branch_taken_0x42a5ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A5ECu;
        // 0x42a5f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a5ec) {
            ctx->pc = 0x42A640u;
            goto label_42a640;
        }
    }
    ctx->pc = 0x42A5F4u;
    // 0x42a5f4: 0x904200bd  lbu         $v0, 0xBD($v0)
    ctx->pc = 0x42a5f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 189)));
    // 0x42a5f8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x42A5F8u;
    {
        const bool branch_taken_0x42a5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42a5f8) {
            ctx->pc = 0x42A640u;
            goto label_42a640;
        }
    }
    ctx->pc = 0x42A600u;
    // 0x42a600: 0xc1548a6  jal         func_552298
    ctx->pc = 0x42A600u;
    SET_GPR_U32(ctx, 31, 0x42A608u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x42A600u, 0x42A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A608u;
label_42a608:
    // 0x42a608: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x42A608u;
    {
        const bool branch_taken_0x42a608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A608u;
        // 0x42a60c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a608) {
            ctx->pc = 0x42A640u;
            goto label_42a640;
        }
    }
    ctx->pc = 0x42A610u;
    // 0x42a610: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42A610u;
    SET_GPR_U32(ctx, 31, 0x42A618u);
    ctx->pc = 0x42A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A610u;
    // 0x42a614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42A610u, 0x42A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A618u;
label_42a618:
    // 0x42a618: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A618u;
    SET_GPR_U32(ctx, 31, 0x42A620u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A618u, 0x42A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A620u;
label_42a620:
    // 0x42a620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42a620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a624: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x42A624u;
    SET_GPR_U32(ctx, 31, 0x42A62Cu);
    ctx->pc = 0x42A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A624u;
    // 0x42a628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x42A624u, 0x42A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A62Cu;
label_42a62c:
    // 0x42a62c: 0xc154890  jal         func_552240
    ctx->pc = 0x42A62Cu;
    SET_GPR_U32(ctx, 31, 0x42A634u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x42A62Cu, 0x42A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A634u;
label_42a634:
    // 0x42a634: 0xc154994  jal         func_552650
    ctx->pc = 0x42A634u;
    SET_GPR_U32(ctx, 31, 0x42A63Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x42A634u, 0x42A63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A63Cu;
label_42a63c:
    // 0x42a63c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42a640:
    // 0x42a640: 0x3e00008  jr          $ra
    ctx->pc = 0x42A640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A640u;
        // 0x42a644: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A648u;
}
