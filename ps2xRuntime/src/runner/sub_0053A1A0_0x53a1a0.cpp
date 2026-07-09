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

// Function: sub_0053A1A0
// Address: 0x53a1a0 - 0x53a3d0
void sub_0053A1A0_0x53a1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A1A0_0x53a1a0");
#endif

    switch (ctx->pc) {
        case 0x53a1f0u: goto label_53a1f0;
        case 0x53a238u: goto label_53a238;
        case 0x53a24cu: goto label_53a24c;
        case 0x53a25cu: goto label_53a25c;
        case 0x53a268u: goto label_53a268;
        case 0x53a2a0u: goto label_53a2a0;
        case 0x53a2a8u: goto label_53a2a8;
        case 0x53a2b8u: goto label_53a2b8;
        case 0x53a2c8u: goto label_53a2c8;
        case 0x53a2f0u: goto label_53a2f0;
        case 0x53a304u: goto label_53a304;
        case 0x53a314u: goto label_53a314;
        case 0x53a324u: goto label_53a324;
        case 0x53a340u: goto label_53a340;
        case 0x53a34cu: goto label_53a34c;
        case 0x53a370u: goto label_53a370;
        case 0x53a388u: goto label_53a388;
        default: break;
    }

    ctx->pc = 0x53a1a0u;

    // 0x53a1a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x53a1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x53a1a4: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a1a8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x53a1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x53a1ac: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x53a1acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x53a1b0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x53a1b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a1b4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x53a1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x53a1b8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x53a1b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53a1bc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x53a1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x53a1c0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x53a1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x53a1c4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x53a1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x53a1c8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x53a1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x53a1cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x53a1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x53a1d0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x53a1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x53a1d4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x53a1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x53a1d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53a1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53a1dc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x53a1dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53a1e0: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x53A1E0u;
    {
        const bool branch_taken_0x53a1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A1E0u;
        // 0x53a1e4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a1e0) {
            ctx->pc = 0x53A398u;
            goto label_53a398;
        }
    }
    ctx->pc = 0x53A1E8u;
    // 0x53a1e8: 0x24030e40  addiu       $v1, $zero, 0xE40
    ctx->pc = 0x53a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x53a1ec: 0x0  nop
    ctx->pc = 0x53a1ecu;
    // NOP
label_53a1f0:
    // 0x53a1f0: 0x8f848df4  lw          $a0, -0x720C($gp)
    ctx->pc = 0x53a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a1f4: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x53a1f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53a1f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x53a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53a1fc: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x53a1fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53a200: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x53a200u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x53a204: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x53a204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x53a208: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x53a208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x53a20c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53a20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53a210: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x53A210u;
    {
        const bool branch_taken_0x53a210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A210u;
        // 0x53a214: 0x26700a78  addiu       $s0, $s3, 0xA78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a210) {
            ctx->pc = 0x53A268u;
            goto label_53a268;
        }
    }
    ctx->pc = 0x53A218u;
    // 0x53a218: 0x26710a84  addiu       $s1, $s3, 0xA84
    ctx->pc = 0x53a218u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2692));
    // 0x53a21c: 0x26720c74  addiu       $s2, $s3, 0xC74
    ctx->pc = 0x53a21cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 3188));
    // 0x53a220: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x53a220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a224: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53a224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a228: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53a228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a22c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x53a22cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a230: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53A230u;
    SET_GPR_U32(ctx, 31, 0x53A238u);
    ctx->pc = 0x53A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A230u;
    // 0x53a234: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53A230u, 0x53A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A238u;
label_53a238:
    // 0x53a238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53a238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a23c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53a23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a240: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53a240u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53a244: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53A244u;
    SET_GPR_U32(ctx, 31, 0x53A24Cu);
    ctx->pc = 0x53A248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A244u;
    // 0x53a248: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53A244u, 0x53A24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A24Cu;
label_53a24c:
    // 0x53a24c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53a24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a250: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53a250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a254: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53A254u;
    SET_GPR_U32(ctx, 31, 0x53A25Cu);
    ctx->pc = 0x53A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A254u;
    // 0x53a258: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53A254u, 0x53A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A25Cu;
label_53a25c:
    // 0x53a25c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53a25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a260: 0xc160746  jal         func_581D18
    ctx->pc = 0x53A260u;
    SET_GPR_U32(ctx, 31, 0x53A268u);
    ctx->pc = 0x53A264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A260u;
    // 0x53a264: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581D18u, 0x53A260u, 0x53A268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A268u;
label_53a268:
    // 0x53a268: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x53a268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x53a26c: 0x26630230  addiu       $v1, $s3, 0x230
    ctx->pc = 0x53a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 560));
    // 0x53a270: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x53a270u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x53a274: 0x267608e4  addiu       $s6, $s3, 0x8E4
    ctx->pc = 0x53a274u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    // 0x53a278: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x53a278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x53a27c: 0x26750400  addiu       $s5, $s3, 0x400
    ctx->pc = 0x53a27cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x53a280: 0x2672040c  addiu       $s2, $s3, 0x40C
    ctx->pc = 0x53a280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x53a284: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53a284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53a288: 0x267e022c  addiu       $fp, $s3, 0x22C
    ctx->pc = 0x53a288u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 556));
    // 0x53a28c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x53A28Cu;
    {
        const bool branch_taken_0x53a28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A28Cu;
        // 0x53a290: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a28c) {
            ctx->pc = 0x53A2D8u;
            goto label_53a2d8;
        }
    }
    ctx->pc = 0x53A294u;
    // 0x53a294: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53a294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a298: 0x2691006c  addiu       $s1, $s4, 0x6C
    ctx->pc = 0x53a298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x53a29c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53a29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_53a2a0:
    // 0x53a2a0: 0xc12c88a  jal         func_4B2228
    ctx->pc = 0x53A2A0u;
    SET_GPR_U32(ctx, 31, 0x53A2A8u);
    ctx->pc = 0x53A2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A2A0u;
    // 0x53a2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2228u, 0x53A2A0u, 0x53A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A2A8u;
label_53a2a8:
    // 0x53a2a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53A2A8u;
    {
        const bool branch_taken_0x53a2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A2A8u;
        // 0x53a2ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a2a8) {
            ctx->pc = 0x53A2C8u;
            goto label_53a2c8;
        }
    }
    ctx->pc = 0x53A2B0u;
    // 0x53a2b0: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x53A2B0u;
    SET_GPR_U32(ctx, 31, 0x53A2B8u);
    ctx->pc = 0x53A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A2B0u;
    // 0x53a2b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x53A2B0u, 0x53A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A2B8u;
label_53a2b8:
    // 0x53a2b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53a2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53a2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2c0: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53A2C0u;
    SET_GPR_U32(ctx, 31, 0x53A2C8u);
    ctx->pc = 0x53A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A2C0u;
    // 0x53a2c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53A2C0u, 0x53A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A2C8u;
label_53a2c8:
    // 0x53a2c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x53a2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53a2cc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x53a2ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53a2d0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x53A2D0u;
    {
        const bool branch_taken_0x53a2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53a2d0) {
            ctx->pc = 0x53A2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53A2D0u;
            // 0x53a2d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53A2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53a2a0;
        }
    }
    ctx->pc = 0x53A2D8u;
label_53a2d8:
    // 0x53a2d8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x53a2d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x53a2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x53a2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53a2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2e8: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53A2E8u;
    SET_GPR_U32(ctx, 31, 0x53A2F0u);
    ctx->pc = 0x53A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A2E8u;
    // 0x53a2ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53A2E8u, 0x53A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A2F0u;
label_53a2f0:
    // 0x53a2f0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53a2f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53a2f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53a2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53a2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a2fc: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53A2FCu;
    SET_GPR_U32(ctx, 31, 0x53A304u);
    ctx->pc = 0x53A300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A2FCu;
    // 0x53a300: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53A2FCu, 0x53A304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A304u;
label_53a304:
    // 0x53a304: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x53a304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a308: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53a308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a30c: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53A30Cu;
    SET_GPR_U32(ctx, 31, 0x53A314u);
    ctx->pc = 0x53A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A30Cu;
    // 0x53a310: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53A30Cu, 0x53A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A314u;
label_53a314:
    // 0x53a314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53a314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a318: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53a318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a31c: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x53A31Cu;
    SET_GPR_U32(ctx, 31, 0x53A324u);
    ctx->pc = 0x53A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A31Cu;
    // 0x53a320: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x53A31Cu, 0x53A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A324u;
label_53a324:
    // 0x53a324: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x53a324u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53a328: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x53a328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a32c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53a32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a330: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53a330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a334: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x53a334u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x53a338: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x53A338u;
    SET_GPR_U32(ctx, 31, 0x53A340u);
    ctx->pc = 0x53A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A338u;
    // 0x53a33c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x53A338u, 0x53A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A340u;
label_53a340:
    // 0x53a340: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x53a340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x53a344: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x53A344u;
    SET_GPR_U32(ctx, 31, 0x53A34Cu);
    ctx->pc = 0x53A348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A344u;
    // 0x53a348: 0xa2620228  sb          $v0, 0x228($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 552), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x53A344u, 0x53A34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A34Cu;
label_53a34c:
    // 0x53a34c: 0x8e69000c  lw          $t1, 0xC($s3)
    ctx->pc = 0x53a34cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53a350: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a354: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x53a354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53a358: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53a358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a35c: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x53a35cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x53a360: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x53a360u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53a364: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x53a364u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x53a368: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x53A368u;
    SET_GPR_U32(ctx, 31, 0x53A370u);
    ctx->pc = 0x53A36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A368u;
    // 0x53a36c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x53A368u, 0x53A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A370u;
label_53a370:
    // 0x53a370: 0x96660404  lhu         $a2, 0x404($s3)
    ctx->pc = 0x53a370u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x53a374: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53a374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a378: 0xa2620229  sb          $v0, 0x229($s3)
    ctx->pc = 0x53a378u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x53a37c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53a37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a380: 0xc160736  jal         func_581CD8
    ctx->pc = 0x53A380u;
    SET_GPR_U32(ctx, 31, 0x53A388u);
    ctx->pc = 0x53A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A380u;
    // 0x53a384: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x53A380u, 0x53A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A388u;
label_53a388:
    // 0x53a388: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x53a388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a38c: 0x2e3102a  slt         $v0, $s7, $v1
    ctx->pc = 0x53a38cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x53a390: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x53A390u;
    {
        const bool branch_taken_0x53a390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A390u;
        // 0x53a394: 0x24030e40  addiu       $v1, $zero, 0xE40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a390) {
            ctx->pc = 0x53A1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53a1f0;
        }
    }
    ctx->pc = 0x53A398u;
label_53a398:
    // 0x53a398: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x53a398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53a39c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x53a39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53a3a0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x53a3a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53a3a4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x53a3a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53a3a8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x53a3a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53a3ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x53a3acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53a3b0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x53a3b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53a3b4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x53a3b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53a3b8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x53a3b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a3bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53a3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a3c0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x53a3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53a3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x53A3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A3C4u;
        // 0x53a3c8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A3CCu;
    // 0x53a3cc: 0x0  nop
    ctx->pc = 0x53a3ccu;
    // NOP
}
