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

// Function: sub_005C6178
// Address: 0x5c6178 - 0x5c62a0
void sub_005C6178_0x5c6178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C6178_0x5c6178");
#endif

    switch (ctx->pc) {
        case 0x5c61a0u: goto label_5c61a0;
        case 0x5c61b0u: goto label_5c61b0;
        case 0x5c61c4u: goto label_5c61c4;
        case 0x5c61ccu: goto label_5c61cc;
        case 0x5c61d8u: goto label_5c61d8;
        case 0x5c61e0u: goto label_5c61e0;
        case 0x5c620cu: goto label_5c620c;
        case 0x5c6218u: goto label_5c6218;
        case 0x5c6250u: goto label_5c6250;
        default: break;
    }

    ctx->pc = 0x5c6178u;

    // 0x5c6178: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c6178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c617c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5c617cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5c6180: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5c6180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5c6184: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5c6184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5c6188: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5c6188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5c618c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5c618cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5c6190: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5c6190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5c6194: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c6194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c6198: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5C6198u;
    SET_GPR_U32(ctx, 31, 0x5C61A0u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5C6198u, 0x5C61A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C61A0u;
label_5c61a0:
    // 0x5c61a0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5C61A0u;
    {
        const bool branch_taken_0x5c61a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C61A0u;
        // 0x5c61a4: 0x8f8298f8  lw          $v0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c61a0) {
            ctx->pc = 0x5C6230u;
            goto label_5c6230;
        }
    }
    ctx->pc = 0x5C61A8u;
    // 0x5c61a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C61A8u;
    SET_GPR_U32(ctx, 31, 0x5C61B0u);
    ctx->pc = 0x5C61ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C61A8u;
    // 0x5c61ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C61A8u, 0x5C61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C61B0u;
label_5c61b0:
    // 0x5c61b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c61b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c61b4: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x5c61b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c61b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c61b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c61bc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5C61BCu;
    SET_GPR_U32(ctx, 31, 0x5C61C4u);
    ctx->pc = 0x5C61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C61BCu;
    // 0x5c61c0: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5C61BCu, 0x5C61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C61C4u;
label_5c61c4:
    // 0x5c61c4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C61C4u;
    SET_GPR_U32(ctx, 31, 0x5C61CCu);
    ctx->pc = 0x5C61C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C61C4u;
    // 0x5c61c8: 0x24130028  addiu       $s3, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C61C4u, 0x5C61CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C61CCu;
label_5c61cc:
    // 0x5c61cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c61ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c61d0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C61D0u;
    SET_GPR_U32(ctx, 31, 0x5C61D8u);
    ctx->pc = 0x5C61D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C61D0u;
    // 0x5c61d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C61D0u, 0x5C61D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C61D8u;
label_5c61d8:
    // 0x5c61d8: 0x8f8598f8  lw          $a1, -0x6708($gp)
    ctx->pc = 0x5c61d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c61dc: 0x0  nop
    ctx->pc = 0x5c61dcu;
    // NOP
label_5c61e0:
    // 0x5c61e0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x5c61e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x5c61e4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5c61e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5c61e8: 0x844200f0  lh          $v0, 0xF0($v0)
    ctx->pc = 0x5c61e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x5c61ec: 0x1055000a  beq         $v0, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x5C61ECu;
    {
        const bool branch_taken_0x5c61ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x5C61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C61ECu;
        // 0x5c61f0: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c61ec) {
            ctx->pc = 0x5C6218u;
            goto label_5c6218;
        }
    }
    ctx->pc = 0x5C61F4u;
    // 0x5c61f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c61f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c61f8: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x5c61f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5c61fc: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C61FCu;
    {
        const bool branch_taken_0x5c61fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x5C6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C61FCu;
        // 0x5c6200: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c61fc) {
            ctx->pc = 0x5C6218u;
            goto label_5c6218;
        }
    }
    ctx->pc = 0x5C6204u;
    // 0x5c6204: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C6204u;
    SET_GPR_U32(ctx, 31, 0x5C620Cu);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C6204u, 0x5C620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C620Cu;
label_5c620c:
    // 0x5c620c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c620cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6210: 0xc171602  jal         func_5C5808
    ctx->pc = 0x5C6210u;
    SET_GPR_U32(ctx, 31, 0x5C6218u);
    ctx->pc = 0x5C6214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6210u;
    // 0x5c6214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C5808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C5808u, 0x5C6210u, 0x5C6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6218u;
label_5c6218:
    // 0x5c6218: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c6218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c621c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c621cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c6220: 0x2e230006  sltiu       $v1, $s1, 0x6
    ctx->pc = 0x5c6220u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c6224: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5C6224u;
    {
        const bool branch_taken_0x5c6224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6224u;
        // 0x5c6228: 0x8f8598f8  lw          $a1, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6224) {
            ctx->pc = 0x5C61E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c61e0;
        }
    }
    ctx->pc = 0x5C622Cu;
    // 0x5c622c: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c622cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
label_5c6230:
    // 0x5c6230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c6230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6234: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5c6234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5c6238: 0xa020284c  sb          $zero, 0x284C($at)
    ctx->pc = 0x5c6238u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91284Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91284Cu, _value); } while (0);
    // 0x5c623c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x5c623cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6240: 0x244600f0  addiu       $a2, $v0, 0xF0
    ctx->pc = 0x5c6240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x5c6244: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5c6244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c6248: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x5c6248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5c624c: 0x0  nop
    ctx->pc = 0x5c624cu;
    // NOP
label_5c6250:
    // 0x5c6250: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x5c6250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5c6254: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x5c6254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x5c6258: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5c6258u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c625c: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x5c625cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c6260: 0x10880003  beq         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C6260u;
    {
        const bool branch_taken_0x5c6260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x5C6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6260u;
        // 0x5c6264: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6260) {
            ctx->pc = 0x5C6270u;
            goto label_5c6270;
        }
    }
    ctx->pc = 0x5C6268u;
    // 0x5c6268: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5c6268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5c626c: 0xa027284c  sb          $a3, 0x284C($at)
    ctx->pc = 0x5c626cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x91284Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91284Cu, _value); } while (0);
label_5c6270:
    // 0x5c6270: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5C6270u;
    {
        const bool branch_taken_0x5c6270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6270u;
        // 0x5c6274: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6270) {
            ctx->pc = 0x5C6250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c6250;
        }
    }
    ctx->pc = 0x5C6278u;
    // 0x5c6278: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5c6278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c627c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5c627cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c6280: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5c6280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c6284: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5c6284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c6288: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5c6288u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c628c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5c628cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6290: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c6290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6294: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6294u;
        // 0x5c6298: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C629Cu;
    // 0x5c629c: 0x0  nop
    ctx->pc = 0x5c629cu;
    // NOP
}
