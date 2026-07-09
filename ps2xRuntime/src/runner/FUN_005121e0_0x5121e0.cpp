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

// Function: FUN_005121e0
// Address: 0x5121e0 - 0x5123e0
void FUN_005121e0_0x5121e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005121e0_0x5121e0");
#endif

    switch (ctx->pc) {
        case 0x512254u: goto label_512254;
        case 0x5122e8u: goto label_5122e8;
        case 0x512318u: goto label_512318;
        case 0x512340u: goto label_512340;
        case 0x51238cu: goto label_51238c;
        case 0x51239cu: goto label_51239c;
        case 0x5123c0u: goto label_5123c0;
        default: break;
    }

    ctx->pc = 0x5121e0u;

    // 0x5121e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5121e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5121e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5121e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5121e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5121e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5121ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5121ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5121f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5121f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5121f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5121f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5121f8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5121f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5121fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5121fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x512200: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x512200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x512204: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x512204u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x512208: 0x10670010  beq         $v1, $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x512208u;
    {
        const bool branch_taken_0x512208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x51220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512208u;
        // 0x51220c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512208) {
            ctx->pc = 0x51224Cu;
            goto label_51224c;
        }
    }
    ctx->pc = 0x512210u;
    // 0x512210: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x512210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x512214: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x512214u;
    {
        const bool branch_taken_0x512214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512214u;
        // 0x512218: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512214) {
            ctx->pc = 0x51222Cu;
            goto label_51222c;
        }
    }
    ctx->pc = 0x51221Cu;
    // 0x51221c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x51221Cu;
    {
        const bool branch_taken_0x51221c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x512220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51221Cu;
        // 0x512220: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51221c) {
            ctx->pc = 0x51223Cu;
            goto label_51223c;
        }
    }
    ctx->pc = 0x512224u;
    // 0x512224: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x512224u;
    {
        const bool branch_taken_0x512224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512224u;
        // 0x512228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512224) {
            ctx->pc = 0x5123C8u;
            goto label_5123c8;
        }
    }
    ctx->pc = 0x51222Cu;
label_51222c:
    // 0x51222c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x51222Cu;
    {
        const bool branch_taken_0x51222c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x512230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51222Cu;
        // 0x512230: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51222c) {
            ctx->pc = 0x512278u;
            goto label_512278;
        }
    }
    ctx->pc = 0x512234u;
    // 0x512234: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x512234u;
    {
        const bool branch_taken_0x512234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512234u;
        // 0x512238: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512234) {
            ctx->pc = 0x5123C8u;
            goto label_5123c8;
        }
    }
    ctx->pc = 0x51223Cu;
label_51223c:
    // 0x51223c: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x51223cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x512240: 0xa2070214  sb          $a3, 0x214($s0)
    ctx->pc = 0x512240u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 7));
    // 0x512244: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x512244u;
    {
        const bool branch_taken_0x512244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512244u;
        // 0x512248: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512244) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x51224Cu;
label_51224c:
    // 0x51224c: 0xc144644  jal         func_511910
    ctx->pc = 0x51224Cu;
    SET_GPR_U32(ctx, 31, 0x512254u);
    ctx->pc = 0x512250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51224Cu;
    // 0x512250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511910u, 0x51224Cu, 0x512254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512254u;
label_512254:
    // 0x512254: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x512254u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x512258: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x512258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51225c: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x51225cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x512260: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x512260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x512264: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x512264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x512268: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x512268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51226c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x51226cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512270: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x512270u;
    {
        const bool branch_taken_0x512270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512270u;
        // 0x512274: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512270) {
            ctx->pc = 0x5122DCu;
            goto label_5122dc;
        }
    }
    ctx->pc = 0x512278u;
label_512278:
    // 0x512278: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x512278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51227c: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x51227cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x512280: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x512280u;
    {
        const bool branch_taken_0x512280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512280u;
        // 0x512284: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512280) {
            ctx->pc = 0x5122F0u;
            goto label_5122f0;
        }
    }
    ctx->pc = 0x512288u;
    // 0x512288: 0x96230008  lhu         $v1, 0x8($s1)
    ctx->pc = 0x512288u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x51228c: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x51228cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x512290: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x512290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x512294: 0xa6030bae  sh          $v1, 0xBAE($s0)
    ctx->pc = 0x512294u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 3));
    // 0x512298: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x512298u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51229c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x51229cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5122a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5122a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5122a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5122a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5122a8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x5122a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5122ac: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x5122acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x5122b0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5122b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5122b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5122b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5122b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5122b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5122bc: 0xae06020c  sw          $a2, 0x20C($s0)
    ctx->pc = 0x5122bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 6));
    // 0x5122c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5122c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5122c4: 0xae060210  sw          $a2, 0x210($s0)
    ctx->pc = 0x5122c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 6));
    // 0x5122c8: 0xa6030ba4  sh          $v1, 0xBA4($s0)
    ctx->pc = 0x5122c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 3));
    // 0x5122cc: 0xa2070214  sb          $a3, 0x214($s0)
    ctx->pc = 0x5122ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 7));
    // 0x5122d0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5122d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5122d4: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x5122d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x5122d8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5122d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5122dc:
    // 0x5122dc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5122dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5122e0: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5122E0u;
    SET_GPR_U32(ctx, 31, 0x5122E8u);
    ctx->pc = 0x5122E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5122E0u;
    // 0x5122e4: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5122E0u, 0x5122E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5122E8u;
label_5122e8:
    // 0x5122e8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5122E8u;
    {
        const bool branch_taken_0x5122e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5122ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5122E8u;
        // 0x5122ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5122e8) {
            ctx->pc = 0x5123C4u;
            goto label_5123c4;
        }
    }
    ctx->pc = 0x5122F0u;
label_5122f0:
    // 0x5122f0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x5122f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5122f4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5122F4u;
    {
        const bool branch_taken_0x5122f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5122F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5122F4u;
        // 0x5122f8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5122f4) {
            ctx->pc = 0x51234Cu;
            goto label_51234c;
        }
    }
    ctx->pc = 0x5122FCu;
    // 0x5122fc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5122fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x512300: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x512300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x512304: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x512304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512308: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x512308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51230c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51230cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512310: 0xc185da0  jal         func_617680
    ctx->pc = 0x512310u;
    SET_GPR_U32(ctx, 31, 0x512318u);
    ctx->pc = 0x512314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512310u;
    // 0x512314: 0xa227000e  sb          $a3, 0xE($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x512310u, 0x512318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512318u;
label_512318:
    // 0x512318: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x512318u;
    {
        const bool branch_taken_0x512318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512318u;
        // 0x51231c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512318) {
            ctx->pc = 0x5123C4u;
            goto label_5123c4;
        }
    }
    ctx->pc = 0x512320u;
    // 0x512320: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x512320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512324: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x512324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x512328: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x512328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x51232c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x51232cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x512330: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x512330u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x512334: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x512334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512338: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x512338u;
    SET_GPR_U32(ctx, 31, 0x512340u);
    ctx->pc = 0x51233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512338u;
    // 0x51233c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x512338u, 0x512340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512340u;
label_512340:
    // 0x512340: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x512340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x512344: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x512344u;
    {
        const bool branch_taken_0x512344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512344u;
        // 0x512348: 0xa222000f  sb          $v0, 0xF($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512344) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x51234Cu;
label_51234c:
    // 0x51234c: 0x8222000f  lb          $v0, 0xF($s1)
    ctx->pc = 0x51234cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x512350: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x512350u;
    {
        const bool branch_taken_0x512350 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x512354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512350u;
        // 0x512354: 0x9223000f  lbu         $v1, 0xF($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512350) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x512358u;
    // 0x512358: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x512358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x51235c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51235cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512360: 0xa222000f  sb          $v0, 0xF($s1)
    ctx->pc = 0x512360u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x512364: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x512364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x512368: 0x1c400015  bgtz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x512368u;
    {
        const bool branch_taken_0x512368 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x51236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512368u;
        // 0x51236c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512368) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x512370u;
    // 0x512370: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x512370u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x512374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x512374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512378: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x512378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51237c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x51237cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x512380: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x512380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x512384: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x512384u;
    SET_GPR_U32(ctx, 31, 0x51238Cu);
    ctx->pc = 0x512388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512384u;
    // 0x512388: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x512384u, 0x51238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51238Cu;
label_51238c:
    // 0x51238c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x51238Cu;
    {
        const bool branch_taken_0x51238c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51238c) {
            ctx->pc = 0x512390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51238Cu;
            // 0x512390: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5123A4u;
            goto label_5123a4;
        }
    }
    ctx->pc = 0x512394u;
    // 0x512394: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x512394u;
    SET_GPR_U32(ctx, 31, 0x51239Cu);
    ctx->pc = 0x512398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512394u;
    // 0x512398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x512394u, 0x51239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51239Cu;
label_51239c:
    // 0x51239c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x51239cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5123a0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5123a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5123a4:
    // 0x5123a4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5123a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5123a8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5123a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5123ac: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x5123acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5123b0: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x5123b0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5123b4: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5123b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5123b8: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5123B8u;
    SET_GPR_U32(ctx, 31, 0x5123C0u);
    ctx->pc = 0x5123BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5123B8u;
    // 0x5123bc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5123B8u, 0x5123C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5123C0u;
label_5123c0:
    // 0x5123c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5123c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5123c4:
    // 0x5123c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5123c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5123c8:
    // 0x5123c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5123c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5123cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5123ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5123d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5123d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5123d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5123d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5123d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5123D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5123DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5123D8u;
        // 0x5123dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5123D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5123E0u;
}
