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

// Function: sub_00504178
// Address: 0x504178 - 0x505158
void sub_00504178_0x504178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00504178_0x504178");
#endif

    switch (ctx->pc) {
        case 0x5041b0u: goto label_5041b0;
        case 0x5041bcu: goto label_5041bc;
        case 0x5041c4u: goto label_5041c4;
        case 0x5041e0u: goto label_5041e0;
        case 0x5041f0u: goto label_5041f0;
        case 0x50420cu: goto label_50420c;
        case 0x504228u: goto label_504228;
        case 0x504240u: goto label_504240;
        case 0x50424cu: goto label_50424c;
        case 0x50426cu: goto label_50426c;
        case 0x504290u: goto label_504290;
        case 0x5042b0u: goto label_5042b0;
        case 0x5042d0u: goto label_5042d0;
        case 0x5042f0u: goto label_5042f0;
        case 0x504310u: goto label_504310;
        case 0x504328u: goto label_504328;
        case 0x50434cu: goto label_50434c;
        case 0x504364u: goto label_504364;
        case 0x504374u: goto label_504374;
        case 0x50438cu: goto label_50438c;
        case 0x504430u: goto label_504430;
        case 0x504440u: goto label_504440;
        case 0x504454u: goto label_504454;
        case 0x504460u: goto label_504460;
        case 0x504490u: goto label_504490;
        case 0x504504u: goto label_504504;
        case 0x504534u: goto label_504534;
        case 0x5045a8u: goto label_5045a8;
        case 0x5045b4u: goto label_5045b4;
        case 0x5045c4u: goto label_5045c4;
        case 0x5045ccu: goto label_5045cc;
        case 0x5045f0u: goto label_5045f0;
        case 0x504640u: goto label_504640;
        case 0x50464cu: goto label_50464c;
        case 0x504674u: goto label_504674;
        case 0x5046acu: goto label_5046ac;
        case 0x5046e0u: goto label_5046e0;
        case 0x50470cu: goto label_50470c;
        case 0x50471cu: goto label_50471c;
        case 0x504734u: goto label_504734;
        case 0x504754u: goto label_504754;
        case 0x50475cu: goto label_50475c;
        case 0x504764u: goto label_504764;
        case 0x504774u: goto label_504774;
        case 0x5047b0u: goto label_5047b0;
        case 0x5047dcu: goto label_5047dc;
        case 0x5047ecu: goto label_5047ec;
        case 0x504850u: goto label_504850;
        case 0x50486cu: goto label_50486c;
        case 0x50488cu: goto label_50488c;
        case 0x504894u: goto label_504894;
        case 0x5048c0u: goto label_5048c0;
        case 0x5048e4u: goto label_5048e4;
        case 0x504908u: goto label_504908;
        case 0x504914u: goto label_504914;
        case 0x504938u: goto label_504938;
        case 0x504984u: goto label_504984;
        case 0x504998u: goto label_504998;
        case 0x5049d0u: goto label_5049d0;
        case 0x504a04u: goto label_504a04;
        case 0x504a24u: goto label_504a24;
        case 0x504a34u: goto label_504a34;
        case 0x504a64u: goto label_504a64;
        case 0x504a84u: goto label_504a84;
        case 0x504a98u: goto label_504a98;
        case 0x504ac0u: goto label_504ac0;
        case 0x504b0cu: goto label_504b0c;
        case 0x504b14u: goto label_504b14;
        case 0x504b24u: goto label_504b24;
        case 0x504b30u: goto label_504b30;
        case 0x504b40u: goto label_504b40;
        case 0x504b78u: goto label_504b78;
        case 0x504b80u: goto label_504b80;
        case 0x504b88u: goto label_504b88;
        case 0x504ba4u: goto label_504ba4;
        case 0x504c30u: goto label_504c30;
        case 0x504c40u: goto label_504c40;
        case 0x504ce8u: goto label_504ce8;
        case 0x504d0cu: goto label_504d0c;
        case 0x504d3cu: goto label_504d3c;
        case 0x504d50u: goto label_504d50;
        case 0x504d70u: goto label_504d70;
        case 0x504d80u: goto label_504d80;
        case 0x504d90u: goto label_504d90;
        case 0x504dc4u: goto label_504dc4;
        case 0x504dd8u: goto label_504dd8;
        case 0x504e14u: goto label_504e14;
        case 0x504e24u: goto label_504e24;
        case 0x504e34u: goto label_504e34;
        case 0x504e44u: goto label_504e44;
        case 0x504e98u: goto label_504e98;
        case 0x504ea8u: goto label_504ea8;
        case 0x504f38u: goto label_504f38;
        case 0x504f4cu: goto label_504f4c;
        case 0x504f6cu: goto label_504f6c;
        case 0x50501cu: goto label_50501c;
        case 0x505028u: goto label_505028;
        case 0x505048u: goto label_505048;
        case 0x505054u: goto label_505054;
        case 0x50507cu: goto label_50507c;
        case 0x5050c4u: goto label_5050c4;
        case 0x5050f0u: goto label_5050f0;
        case 0x50510cu: goto label_50510c;
        case 0x505120u: goto label_505120;
        default: break;
    }

    ctx->pc = 0x504178u;

label_504178:
    // 0x504178: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x504178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x50417c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50417cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x504180: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x504180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x504184: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x504184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504188: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x504188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50418c: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x50418cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x504190: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x504190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x504194: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x504194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504198: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x504198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50419c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x50419cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5041a0: 0x1200007a  beqz        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x5041A0u;
    {
        const bool branch_taken_0x5041a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5041A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5041A0u;
        // 0x5041a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5041a0) {
            ctx->pc = 0x50438Cu;
            goto label_50438c;
        }
    }
    ctx->pc = 0x5041A8u;
    // 0x5041a8: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5041A8u;
    SET_GPR_U32(ctx, 31, 0x5041B0u);
    ctx->pc = 0x5041ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5041A8u;
    // 0x5041ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5041A8u, 0x5041B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5041B0u;
label_5041b0:
    // 0x5041b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5041b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5041b4: 0xc14768e  jal         func_51DA38
    ctx->pc = 0x5041B4u;
    SET_GPR_U32(ctx, 31, 0x5041BCu);
    ctx->pc = 0x5041B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5041B4u;
    // 0x5041b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA38u, 0x5041B4u, 0x5041BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5041BCu;
label_5041bc:
    // 0x5041bc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5041BCu;
    SET_GPR_U32(ctx, 31, 0x5041C4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5041BCu, 0x5041C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5041C4u;
label_5041c4:
    // 0x5041c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5041c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5041c8: 0x14430071  bne         $v0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x5041C8u;
    {
        const bool branch_taken_0x5041c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5041CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5041C8u;
        // 0x5041cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5041c8) {
            ctx->pc = 0x504390u;
            goto label_504390;
        }
    }
    ctx->pc = 0x5041D0u;
    // 0x5041d0: 0x5620005f  bnel        $s1, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x5041D0u;
    {
        const bool branch_taken_0x5041d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5041d0) {
            ctx->pc = 0x5041D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5041D0u;
            // 0x5041d4: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x5041D8u;
    // 0x5041d8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5041D8u;
    SET_GPR_U32(ctx, 31, 0x5041E0u);
    ctx->pc = 0x5041DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5041D8u;
    // 0x5041dc: 0x269101b0  addiu       $s1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5041D8u, 0x5041E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5041E0u;
label_5041e0:
    // 0x5041e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5041e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5041e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5041e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5041e8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5041E8u;
    SET_GPR_U32(ctx, 31, 0x5041F0u);
    ctx->pc = 0x5041ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5041E8u;
    // 0x5041ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5041E8u, 0x5041F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5041F0u;
label_5041f0:
    // 0x5041f0: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x5041f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5041f4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5041f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5041f8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5041f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5041fc: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x5041fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x504200: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x504200u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x504204: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x504204u;
    SET_GPR_U32(ctx, 31, 0x50420Cu);
    ctx->pc = 0x504208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504204u;
    // 0x504208: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x504204u, 0x50420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50420Cu;
label_50420c:
    // 0x50420c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x50420cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x504210: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x504210u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504214: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x504214u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504218: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x504218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50421c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x50421cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504220: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x504220u;
    SET_GPR_U32(ctx, 31, 0x504228u);
    ctx->pc = 0x504224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504220u;
    // 0x504224: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x504220u, 0x504228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504228u;
label_504228:
    // 0x504228: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x504228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x50422c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x50422cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x504230: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x504230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504234: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x504234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x504238: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x504238u;
    SET_GPR_U32(ctx, 31, 0x504240u);
    ctx->pc = 0x50423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504238u;
    // 0x50423c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x504238u, 0x504240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504240u;
label_504240:
    // 0x504240: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x504240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504244: 0xc151506  jal         func_545418
    ctx->pc = 0x504244u;
    SET_GPR_U32(ctx, 31, 0x50424Cu);
    ctx->pc = 0x504248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504244u;
    // 0x504248: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545418u, 0x504244u, 0x50424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50424Cu;
label_50424c:
    // 0x50424c: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x50424cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x504250: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x504250u;
    {
        const bool branch_taken_0x504250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x504250) {
            ctx->pc = 0x504254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504250u;
            // 0x504254: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x504258u;
    // 0x504258: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x504258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x50425c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50425cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504260: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x504260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504264: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504264u;
    SET_GPR_U32(ctx, 31, 0x50426Cu);
    ctx->pc = 0x504268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504264u;
    // 0x504268: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504264u, 0x50426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50426Cu;
label_50426c:
    // 0x50426c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50426cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504270: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x504270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x504274: 0x56220036  bnel        $s1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x504274u;
    {
        const bool branch_taken_0x504274 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x504274) {
            ctx->pc = 0x504278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504274u;
            // 0x504278: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x50427Cu;
    // 0x50427c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x50427cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x504280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504284: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x504284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x504288: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504288u;
    SET_GPR_U32(ctx, 31, 0x504290u);
    ctx->pc = 0x50428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504288u;
    // 0x50428c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504288u, 0x504290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504290u;
label_504290:
    // 0x504290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x504290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504294: 0x5611002e  bnel        $s0, $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x504294u;
    {
        const bool branch_taken_0x504294 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x504294) {
            ctx->pc = 0x504298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504294u;
            // 0x504298: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x50429Cu;
    // 0x50429c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x50429cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5042a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5042a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5042a4: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x5042a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x5042a8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5042A8u;
    SET_GPR_U32(ctx, 31, 0x5042B0u);
    ctx->pc = 0x5042ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5042A8u;
    // 0x5042ac: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5042A8u, 0x5042B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5042B0u;
label_5042b0:
    // 0x5042b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5042b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5042b4: 0x56300026  bnel        $s1, $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5042B4u;
    {
        const bool branch_taken_0x5042b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x5042b4) {
            ctx->pc = 0x5042B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5042B4u;
            // 0x5042b8: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x5042BCu;
    // 0x5042bc: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5042bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5042c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5042c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5042c4: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x5042c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5042c8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5042C8u;
    SET_GPR_U32(ctx, 31, 0x5042D0u);
    ctx->pc = 0x5042CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5042C8u;
    // 0x5042cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5042C8u, 0x5042D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5042D0u;
label_5042d0:
    // 0x5042d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5042d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5042d4: 0x5671001e  bnel        $s3, $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x5042D4u;
    {
        const bool branch_taken_0x5042d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x5042d4) {
            ctx->pc = 0x5042D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5042D4u;
            // 0x5042d8: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x5042DCu;
    // 0x5042dc: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5042dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5042e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5042e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5042e4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x5042e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5042e8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5042E8u;
    SET_GPR_U32(ctx, 31, 0x5042F0u);
    ctx->pc = 0x5042ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5042E8u;
    // 0x5042ec: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5042E8u, 0x5042F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5042F0u;
label_5042f0:
    // 0x5042f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5042f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5042f4: 0x56130016  bnel        $s0, $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x5042F4u;
    {
        const bool branch_taken_0x5042f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x5042f4) {
            ctx->pc = 0x5042F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5042F4u;
            // 0x5042f8: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x5042FCu;
    // 0x5042fc: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5042fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x504300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504304: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x504304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x504308: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504308u;
    SET_GPR_U32(ctx, 31, 0x504310u);
    ctx->pc = 0x50430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504308u;
    // 0x50430c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504308u, 0x504310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504310u;
label_504310:
    // 0x504310: 0x5450000f  bnel        $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x504310u;
    {
        const bool branch_taken_0x504310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x504310) {
            ctx->pc = 0x504314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504310u;
            // 0x504314: 0x92830008  lbu         $v1, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504350u;
            goto label_504350;
        }
    }
    ctx->pc = 0x504318u;
    // 0x504318: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x504318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50431c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50431cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504320: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x504320u;
    SET_GPR_U32(ctx, 31, 0x504328u);
    ctx->pc = 0x504324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504320u;
    // 0x504324: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x504320u, 0x504328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504328u;
label_504328:
    // 0x504328: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x504328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x50432c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x50432cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x504330: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x504330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504334: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x504334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504338: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x504338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x50433c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50433cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504340: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x504340u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x504344: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x504344u;
    SET_GPR_U32(ctx, 31, 0x50434Cu);
    ctx->pc = 0x504348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504344u;
    // 0x504348: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x504344u, 0x50434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50434Cu;
label_50434c:
    // 0x50434c: 0x92830008  lbu         $v1, 0x8($s4)
    ctx->pc = 0x50434cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
label_504350:
    // 0x504350: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x504350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x504354: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x504354u;
    {
        const bool branch_taken_0x504354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x504358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504354u;
        // 0x504358: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504354) {
            ctx->pc = 0x504390u;
            goto label_504390;
        }
    }
    ctx->pc = 0x50435Cu;
    // 0x50435c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x50435Cu;
    SET_GPR_U32(ctx, 31, 0x504364u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x50435Cu, 0x504364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504364u;
label_504364:
    // 0x504364: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x504364u;
    {
        const bool branch_taken_0x504364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504364u;
        // 0x504368: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504364) {
            ctx->pc = 0x504390u;
            goto label_504390;
        }
    }
    ctx->pc = 0x50436Cu;
    // 0x50436c: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x50436Cu;
    SET_GPR_U32(ctx, 31, 0x504374u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x50436Cu, 0x504374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504374u;
label_504374:
    // 0x504374: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x504374u;
    {
        const bool branch_taken_0x504374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x504378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504374u;
        // 0x504378: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504374) {
            ctx->pc = 0x504390u;
            goto label_504390;
        }
    }
    ctx->pc = 0x50437Cu;
    // 0x50437c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x50437cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x504380: 0x8c846a44  lw          $a0, 0x6A44($a0)
    ctx->pc = 0x504380u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906A44u));
    // 0x504384: 0xc15d354  jal         func_574D50
    ctx->pc = 0x504384u;
    SET_GPR_U32(ctx, 31, 0x50438Cu);
    ctx->pc = 0x504388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504384u;
    // 0x504388: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x504384u, 0x50438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50438Cu;
label_50438c:
    // 0x50438c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50438cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_504390:
    // 0x504390: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x504390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x504394: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x504394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x504398: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x504398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50439c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50439cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5043a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5043a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5043a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5043A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5043A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5043A4u;
        // 0x5043a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5043A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5043ACu;
    // 0x5043ac: 0x0  nop
    ctx->pc = 0x5043acu;
    // NOP
    // 0x5043b0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5043b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5043b4: 0x0  nop
    ctx->pc = 0x5043b4u;
    // NOP
    // 0x5043b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5043b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5043bc: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x5043bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5043c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5043c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5043c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5043c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5043c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5043c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5043cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5043ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5043d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5043d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5043d4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x5043d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5043d8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5043d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5043dc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5043dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5043e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5043e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5043e4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5043e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5043e8: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x5043e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x5043ec: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5043ECu;
    {
        const bool branch_taken_0x5043ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5043F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5043ECu;
        // 0x5043f0: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5043ec) {
            ctx->pc = 0x504408u;
            goto label_504408;
        }
    }
    ctx->pc = 0x5043F4u;
    // 0x5043f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5043f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5043f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5043f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5043fc: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x5043fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x504400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x504400u;
    {
        const bool branch_taken_0x504400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504400u;
        // 0x504404: 0xa203002c  sb          $v1, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504400) {
            ctx->pc = 0x50440Cu;
            goto label_50440c;
        }
    }
    ctx->pc = 0x504408u;
label_504408:
    // 0x504408: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x504408u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
label_50440c:
    // 0x50440c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x50440cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x504410: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x504410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x504414: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x504414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x504418: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x504418u;
    {
        const bool branch_taken_0x504418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504418u;
        // 0x50441c: 0x90a20001  lbu         $v0, 0x1($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504418) {
            ctx->pc = 0x504424u;
            goto label_504424;
        }
    }
    ctx->pc = 0x504420u;
    // 0x504420: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x504420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_504424:
    // 0x504424: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x504424u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x504428: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x504428u;
    SET_GPR_U32(ctx, 31, 0x504430u);
    ctx->pc = 0x50442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504428u;
    // 0x50442c: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x504428u, 0x504430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504430u;
label_504430:
    // 0x504430: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x504430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504434: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x504434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x504438: 0xc14df54  jal         func_537D50
    ctx->pc = 0x504438u;
    SET_GPR_U32(ctx, 31, 0x504440u);
    ctx->pc = 0x50443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504438u;
    // 0x50443c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x504438u, 0x504440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504440u;
label_504440:
    // 0x504440: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x504440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x504444: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x504444u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x504448: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x504448u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x50444c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50444Cu;
    SET_GPR_U32(ctx, 31, 0x504454u);
    ctx->pc = 0x504450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50444Cu;
    // 0x504450: 0x52902  srl         $a1, $a1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50444Cu, 0x504454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504454u;
label_504454:
    // 0x504454: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x504454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504458: 0xc14df54  jal         func_537D50
    ctx->pc = 0x504458u;
    SET_GPR_U32(ctx, 31, 0x504460u);
    ctx->pc = 0x50445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504458u;
    // 0x50445c: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x504458u, 0x504460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504460u;
label_504460:
    // 0x504460: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x504460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x504464: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x504464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504468: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x504468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x50446c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x50446cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x504470: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x504470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x504474: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x504474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x504478: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x504478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x50447c: 0x14850004  bne         $a0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x50447Cu;
    {
        const bool branch_taken_0x50447c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x504480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50447Cu;
        // 0x504480: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50447c) {
            ctx->pc = 0x504490u;
            goto label_504490;
        }
    }
    ctx->pc = 0x504484u;
    // 0x504484: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x504484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x504488: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504488u;
    SET_GPR_U32(ctx, 31, 0x504490u);
    ctx->pc = 0x50448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504488u;
    // 0x50448c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504488u, 0x504490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504490u;
label_504490:
    // 0x504490: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x504490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x504494: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x504494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x504498: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x504498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x50449c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x50449cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5044a0: 0x38420062  xori        $v0, $v0, 0x62
    ctx->pc = 0x5044a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)98);
    // 0x5044a4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5044a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5044a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5044a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5044ac: 0x14850015  bne         $a0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5044ACu;
    {
        const bool branch_taken_0x5044ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x5044B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5044ACu;
        // 0x5044b0: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5044ac) {
            ctx->pc = 0x504504u;
            goto label_504504;
        }
    }
    ctx->pc = 0x5044B4u;
    // 0x5044b4: 0x52400014  beql        $s2, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5044B4u;
    {
        const bool branch_taken_0x5044b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x5044b4) {
            ctx->pc = 0x5044B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5044B4u;
            // 0x5044b8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504508u;
            goto label_504508;
        }
    }
    ctx->pc = 0x5044BCu;
    // 0x5044bc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5044bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5044c0: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x5044c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5044c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5044c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5044c8: 0x0  nop
    ctx->pc = 0x5044c8u;
    // NOP
    // 0x5044cc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5044CCu;
    {
        const bool branch_taken_0x5044cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5044D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5044CCu;
        // 0x5044d0: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5044cc) {
            ctx->pc = 0x5044E4u;
            goto label_5044e4;
        }
    }
    ctx->pc = 0x5044D4u;
    // 0x5044d4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5044D4u;
    {
        const bool branch_taken_0x5044d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5044d4) {
            ctx->pc = 0x5044D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5044D4u;
            // 0x5044d8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5044F8u;
            goto label_5044f8;
        }
    }
    ctx->pc = 0x5044DCu;
    // 0x5044dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5044DCu;
    {
        const bool branch_taken_0x5044dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5044E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5044DCu;
        // 0x5044e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5044dc) {
            ctx->pc = 0x5044ECu;
            goto label_5044ec;
        }
    }
    ctx->pc = 0x5044E4u;
label_5044e4:
    // 0x5044e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5044E4u;
    {
        const bool branch_taken_0x5044e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5044E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5044E4u;
        // 0x5044e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5044e4) {
            ctx->pc = 0x5044F4u;
            goto label_5044f4;
        }
    }
    ctx->pc = 0x5044ECu;
label_5044ec:
    // 0x5044ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5044ECu;
    {
        const bool branch_taken_0x5044ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5044F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5044ECu;
        // 0x5044f0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5044ec) {
            ctx->pc = 0x5044F8u;
            goto label_5044f8;
        }
    }
    ctx->pc = 0x5044F4u;
label_5044f4:
    // 0x5044f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5044f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5044f8:
    // 0x5044f8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x5044f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5044fc: 0xc141038  jal         func_5040E0
    ctx->pc = 0x5044FCu;
    SET_GPR_U32(ctx, 31, 0x504504u);
    ctx->pc = 0x504500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5044FCu;
    // 0x504500: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x5044FCu, 0x504504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504504u;
label_504504:
    // 0x504504: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x504504u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_504508:
    // 0x504508: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x504508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50450c: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x50450cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x504510: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x504510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x504514: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x504514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x504518: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x504518u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50451c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50451cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x504520: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x504520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x504524: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x504524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x504528: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x504528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x50452c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x50452Cu;
    SET_GPR_U32(ctx, 31, 0x504534u);
    ctx->pc = 0x504530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50452Cu;
    // 0x504530: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x50452Cu, 0x504534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504534u;
label_504534:
    // 0x504534: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x504534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x504538: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x504538u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50453c: 0x0  nop
    ctx->pc = 0x50453cu;
    // NOP
    // 0x504540: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x504540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x504544: 0x0  nop
    ctx->pc = 0x504544u;
    // NOP
    // 0x504548: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x504548u;
    {
        const bool branch_taken_0x504548 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x504548) {
            ctx->pc = 0x50454Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504548u;
            // 0x50454c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504564u;
            goto label_504564;
        }
    }
    ctx->pc = 0x504550u;
    // 0x504550: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x504550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x504554: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x504554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x504558: 0x0  nop
    ctx->pc = 0x504558u;
    // NOP
    // 0x50455c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x50455cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x504560: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x504560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_504564:
    // 0x504564: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x504564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504568: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x504568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50456c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x50456cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x504574: 0x3e00008  jr          $ra
    ctx->pc = 0x504574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504574u;
        // 0x504578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50457Cu;
    // 0x50457c: 0x0  nop
    ctx->pc = 0x50457cu;
    // NOP
    // 0x504580: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x504580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x504584: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x504584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x504588: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x504588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50458c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x50458cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x504590: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504594: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x504594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x504598: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x504598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x50459c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x50459cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5045a0: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5045A0u;
    SET_GPR_U32(ctx, 31, 0x5045A8u);
    ctx->pc = 0x5045A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045A0u;
    // 0x5045a4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5045A0u, 0x5045A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045A8u;
label_5045a8:
    // 0x5045a8: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x5045a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5045ac: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x5045ACu;
    SET_GPR_U32(ctx, 31, 0x5045B4u);
    ctx->pc = 0x5045B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045ACu;
    // 0x5045b0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x5045ACu, 0x5045B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045B4u;
label_5045b4:
    // 0x5045b4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5045B4u;
    {
        const bool branch_taken_0x5045b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5045B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5045B4u;
        // 0x5045b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5045b4) {
            ctx->pc = 0x5045F4u;
            goto label_5045f4;
        }
    }
    ctx->pc = 0x5045BCu;
    // 0x5045bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5045BCu;
    SET_GPR_U32(ctx, 31, 0x5045C4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5045BCu, 0x5045C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045C4u;
label_5045c4:
    // 0x5045c4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5045C4u;
    SET_GPR_U32(ctx, 31, 0x5045CCu);
    ctx->pc = 0x5045C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045C4u;
    // 0x5045c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5045C4u, 0x5045CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045CCu;
label_5045cc:
    // 0x5045cc: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5045ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5045d0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5045d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5045d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5045D4u;
    {
        const bool branch_taken_0x5045d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5045D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5045D4u;
        // 0x5045d8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5045d4) {
            ctx->pc = 0x5045F4u;
            goto label_5045f4;
        }
    }
    ctx->pc = 0x5045DCu;
    // 0x5045dc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5045dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5045e0: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x5045e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x5045e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5045e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5045e8: 0xc18c714  jal         func_631C50
    ctx->pc = 0x5045E8u;
    SET_GPR_U32(ctx, 31, 0x5045F0u);
    ctx->pc = 0x5045ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5045E8u;
    // 0x5045ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631C50u, 0x5045E8u, 0x5045F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5045F0u;
label_5045f0:
    // 0x5045f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5045f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5045f4:
    // 0x5045f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5045f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5045f8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5045f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5045fc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5045fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x504600: 0x3e00008  jr          $ra
    ctx->pc = 0x504600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504600u;
        // 0x504604: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504608u;
    // 0x504608: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x504608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x50460c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x50460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x504610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504614: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x504614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x504618: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x504618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x50461c: 0x26040168  addiu       $a0, $s0, 0x168
    ctx->pc = 0x50461cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 360));
    // 0x504620: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x504620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x504624: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x504624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x504628: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x504628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x50462c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x50462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x504630: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x504630u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504634: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x504634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x504638: 0xc14df20  jal         func_537C80
    ctx->pc = 0x504638u;
    SET_GPR_U32(ctx, 31, 0x504640u);
    ctx->pc = 0x50463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504638u;
    // 0x50463c: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x504638u, 0x504640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504640u;
label_504640:
    // 0x504640: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x504640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504644: 0xc14df20  jal         func_537C80
    ctx->pc = 0x504644u;
    SET_GPR_U32(ctx, 31, 0x50464Cu);
    ctx->pc = 0x504648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504644u;
    // 0x504648: 0x2604016c  addiu       $a0, $s0, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x504644u, 0x50464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50464Cu;
label_50464c:
    // 0x50464c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50464cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504650: 0x92020150  lbu         $v0, 0x150($s0)
    ctx->pc = 0x504650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x504654: 0x104000c5  beqz        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x504654u;
    {
        const bool branch_taken_0x504654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504654u;
        // 0x504658: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504654) {
            ctx->pc = 0x50496Cu;
            goto label_50496c;
        }
    }
    ctx->pc = 0x50465Cu;
    // 0x50465c: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x50465cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x504660: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x504660u;
    {
        const bool branch_taken_0x504660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x504660) {
            ctx->pc = 0x504664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504660u;
            // 0x504664: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504678u;
            goto label_504678;
        }
    }
    ctx->pc = 0x504668u;
    // 0x504668: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50466c: 0xc141038  jal         func_5040E0
    ctx->pc = 0x50466Cu;
    SET_GPR_U32(ctx, 31, 0x504674u);
    ctx->pc = 0x504670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50466Cu;
    // 0x504670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x50466Cu, 0x504674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504674u;
label_504674:
    // 0x504674: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x504674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_504678:
    // 0x504678: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x504678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x50467c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50467Cu;
    {
        const bool branch_taken_0x50467c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50467Cu;
        // 0x504680: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50467c) {
            ctx->pc = 0x5046B0u;
            goto label_5046b0;
        }
    }
    ctx->pc = 0x504684u;
    // 0x504684: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x504684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x504688: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x504688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x50468c: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x50468cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x504690: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x504690u;
    {
        const bool branch_taken_0x504690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x504690) {
            ctx->pc = 0x504694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504690u;
            // 0x504694: 0x8e430020  lw          $v1, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5046B4u;
            goto label_5046b4;
        }
    }
    ctx->pc = 0x504698u;
    // 0x504698: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x504698u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x50469c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50469cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5046a0: 0x92470003  lbu         $a3, 0x3($s2)
    ctx->pc = 0x5046a0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x5046a4: 0xc140f4e  jal         func_503D38
    ctx->pc = 0x5046A4u;
    SET_GPR_U32(ctx, 31, 0x5046ACu);
    ctx->pc = 0x5046A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5046A4u;
    // 0x5046a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503D38u, 0x5046A4u, 0x5046ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5046ACu;
label_5046ac:
    // 0x5046ac: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x5046acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
label_5046b0:
    // 0x5046b0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5046b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_5046b4:
    // 0x5046b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5046b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5046b8: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5046B8u;
    {
        const bool branch_taken_0x5046b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5046BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5046B8u;
        // 0x5046bc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5046b8) {
            ctx->pc = 0x50477Cu;
            goto label_50477c;
        }
    }
    ctx->pc = 0x5046C0u;
    // 0x5046c0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x5046c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x5046c4: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x5046c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x5046c8: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x5046C8u;
    {
        const bool branch_taken_0x5046c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5046CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5046C8u;
        // 0x5046cc: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5046c8) {
            ctx->pc = 0x5048E4u;
            goto label_5048e4;
        }
    }
    ctx->pc = 0x5046D0u;
    // 0x5046d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5046d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5046d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5046d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5046d8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5046D8u;
    SET_GPR_U32(ctx, 31, 0x5046E0u);
    ctx->pc = 0x5046DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5046D8u;
    // 0x5046dc: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5046D8u, 0x5046E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5046E0u;
label_5046e0:
    // 0x5046e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5046e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5046e4: 0x52200080  beql        $s1, $zero, . + 4 + (0x80 << 2)
    ctx->pc = 0x5046E4u;
    {
        const bool branch_taken_0x5046e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5046e4) {
            ctx->pc = 0x5046E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5046E4u;
            // 0x5046e8: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5046ECu;
    // 0x5046ec: 0x1200007d  beqz        $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x5046ECu;
    {
        const bool branch_taken_0x5046ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5046F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5046ECu;
        // 0x5046f0: 0xc794c884  lwc1        $f20, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5046ec) {
            ctx->pc = 0x5048E4u;
            goto label_5048e4;
        }
    }
    ctx->pc = 0x5046F4u;
    // 0x5046f4: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x5046f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x5046f8: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x5046f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x5046fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5046fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x504700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504704: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x504704u;
    SET_GPR_U32(ctx, 31, 0x50470Cu);
    ctx->pc = 0x504708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504704u;
    // 0x504708: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x504704u, 0x50470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50470Cu;
label_50470c:
    // 0x50470c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50470cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504710: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x504710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504714: 0xc147406  jal         func_51D018
    ctx->pc = 0x504714u;
    SET_GPR_U32(ctx, 31, 0x50471Cu);
    ctx->pc = 0x504718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504714u;
    // 0x504718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x504714u, 0x50471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50471Cu;
label_50471c:
    // 0x50471c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x50471cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504720: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x504720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x504724: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x504724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504728: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x504728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50472c: 0xc1424c0  jal         func_509300
    ctx->pc = 0x50472Cu;
    SET_GPR_U32(ctx, 31, 0x504734u);
    ctx->pc = 0x504730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50472Cu;
    // 0x504730: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x509300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509300u, 0x50472Cu, 0x504734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504734u;
label_504734:
    // 0x504734: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x504734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x504738: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x504738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x50473c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50473cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504740: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x504740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504744: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504744u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x504748: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x504748u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x50474c: 0xc14811e  jal         func_520478
    ctx->pc = 0x50474Cu;
    SET_GPR_U32(ctx, 31, 0x504754u);
    ctx->pc = 0x504750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50474Cu;
    // 0x504750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x50474Cu, 0x504754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504754u;
label_504754:
    // 0x504754: 0xc1783d0  jal         func_5E0F40
    ctx->pc = 0x504754u;
    SET_GPR_U32(ctx, 31, 0x50475Cu);
    ctx->pc = 0x504758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504754u;
    // 0x504758: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F40u, 0x504754u, 0x50475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50475Cu;
label_50475c:
    // 0x50475c: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x50475Cu;
    SET_GPR_U32(ctx, 31, 0x504764u);
    ctx->pc = 0x504760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50475Cu;
    // 0x504760: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x50475Cu, 0x504764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504764u;
label_504764:
    // 0x504764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x504768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50476c: 0xc185da0  jal         func_617680
    ctx->pc = 0x50476Cu;
    SET_GPR_U32(ctx, 31, 0x504774u);
    ctx->pc = 0x504770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50476Cu;
    // 0x504770: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x50476Cu, 0x504774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504774u;
label_504774:
    // 0x504774: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x504774u;
    {
        const bool branch_taken_0x504774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504774u;
        // 0x504778: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504774) {
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x50477Cu;
label_50477c:
    // 0x50477c: 0x5462005a  bnel        $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x50477Cu;
    {
        const bool branch_taken_0x50477c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50477c) {
            ctx->pc = 0x504780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50477Cu;
            // 0x504780: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x504784u;
    // 0x504784: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x504784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x504788: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x504788u;
    {
        const bool branch_taken_0x504788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x504788) {
            ctx->pc = 0x50489Cu;
            goto label_50489c;
        }
    }
    ctx->pc = 0x504790u;
    // 0x504790: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x504790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x504794: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x504794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x504798: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x504798u;
    {
        const bool branch_taken_0x504798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504798u;
        // 0x50479c: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504798) {
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5047A0u;
    // 0x5047a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5047a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5047a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5047a8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5047A8u;
    SET_GPR_U32(ctx, 31, 0x5047B0u);
    ctx->pc = 0x5047ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5047A8u;
    // 0x5047ac: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5047A8u, 0x5047B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5047B0u;
label_5047b0:
    // 0x5047b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5047b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047b4: 0x5260004c  beql        $s3, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x5047B4u;
    {
        const bool branch_taken_0x5047b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5047b4) {
            ctx->pc = 0x5047B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5047B4u;
            // 0x5047b8: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5047BCu;
    // 0x5047bc: 0x12200049  beqz        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x5047BCu;
    {
        const bool branch_taken_0x5047bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5047C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5047BCu;
        // 0x5047c0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5047bc) {
            ctx->pc = 0x5048E4u;
            goto label_5048e4;
        }
    }
    ctx->pc = 0x5047C4u;
    // 0x5047c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5047c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047c8: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x5047c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x5047cc: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x5047ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x5047d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5047d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5047d4: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x5047D4u;
    SET_GPR_U32(ctx, 31, 0x5047DCu);
    ctx->pc = 0x5047D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5047D4u;
    // 0x5047d8: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x5047D4u, 0x5047DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5047DCu;
label_5047dc:
    // 0x5047dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5047dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5047e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5047e4: 0xc147406  jal         func_51D018
    ctx->pc = 0x5047E4u;
    SET_GPR_U32(ctx, 31, 0x5047ECu);
    ctx->pc = 0x5047E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5047E4u;
    // 0x5047e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5047E4u, 0x5047ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5047ECu;
label_5047ec:
    // 0x5047ec: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5047ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5047f0: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x5047f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x5047f4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5047f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5047f8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5047F8u;
    {
        const bool branch_taken_0x5047f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5047f8) {
            ctx->pc = 0x5047FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5047F8u;
            // 0x5047fc: 0x90830006  lbu         $v1, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504808u;
            goto label_504808;
        }
    }
    ctx->pc = 0x504800u;
    // 0x504800: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x504800u;
    {
        const bool branch_taken_0x504800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504800u;
        // 0x504804: 0x8e220160  lw          $v0, 0x160($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504800) {
            ctx->pc = 0x504818u;
            goto label_504818;
        }
    }
    ctx->pc = 0x504808u;
label_504808:
    // 0x504808: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x504808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50480c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50480cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x504810: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x504810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x504814: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x504814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_504818:
    // 0x504818: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x504818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x50481c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50481cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x504820: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x504820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x504824: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x504824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x504828: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x504828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x50482c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x50482cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x504830: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x504830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x504834: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x504834u;
    {
        const bool branch_taken_0x504834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504834u;
        // 0x504838: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504834) {
            ctx->pc = 0x504858u;
            goto label_504858;
        }
    }
    ctx->pc = 0x50483Cu;
    // 0x50483c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x50483cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x504840: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x504840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504844: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504844u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x504848: 0xc1424c0  jal         func_509300
    ctx->pc = 0x504848u;
    SET_GPR_U32(ctx, 31, 0x504850u);
    ctx->pc = 0x50484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504848u;
    // 0x50484c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509300u, 0x504848u, 0x504850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504850u;
label_504850:
    // 0x504850: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x504850u;
    {
        const bool branch_taken_0x504850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x504850) {
            ctx->pc = 0x50486Cu;
            goto label_50486c;
        }
    }
    ctx->pc = 0x504858u;
label_504858:
    // 0x504858: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x504858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50485c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x50485cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504860: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504860u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x504864: 0xc1424c0  jal         func_509300
    ctx->pc = 0x504864u;
    SET_GPR_U32(ctx, 31, 0x50486Cu);
    ctx->pc = 0x504868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504864u;
    // 0x504868: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509300u, 0x504864u, 0x50486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50486Cu;
label_50486c:
    // 0x50486c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50486cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x504870: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x504870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x504874: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x504874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504878: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504878u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x50487c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50487cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504880: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x504880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504884: 0xc14811e  jal         func_520478
    ctx->pc = 0x504884u;
    SET_GPR_U32(ctx, 31, 0x50488Cu);
    ctx->pc = 0x504888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504884u;
    // 0x504888: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x504884u, 0x50488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50488Cu;
label_50488c:
    // 0x50488c: 0xc1783d0  jal         func_5E0F40
    ctx->pc = 0x50488Cu;
    SET_GPR_U32(ctx, 31, 0x504894u);
    ctx->pc = 0x504890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50488Cu;
    // 0x504890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F40u, 0x50488Cu, 0x504894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504894u;
label_504894:
    // 0x504894: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x504894u;
    {
        const bool branch_taken_0x504894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504894u;
        // 0x504898: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504894) {
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x50489Cu;
label_50489c:
    // 0x50489c: 0x52200012  beql        $s1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x50489Cu;
    {
        const bool branch_taken_0x50489c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x50489c) {
            ctx->pc = 0x5048A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50489Cu;
            // 0x5048a0: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5048A4u;
    // 0x5048a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5048a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5048a8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x5048a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x5048ac: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5048ACu;
    {
        const bool branch_taken_0x5048ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5048ac) {
            ctx->pc = 0x5048B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5048ACu;
            // 0x5048b0: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5048B4u;
    // 0x5048b4: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x5048b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5048b8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5048B8u;
    SET_GPR_U32(ctx, 31, 0x5048C0u);
    ctx->pc = 0x5048BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5048B8u;
    // 0x5048bc: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5048B8u, 0x5048C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5048C0u;
label_5048c0:
    // 0x5048c0: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x5048c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x5048c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5048c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5048c8: 0x0  nop
    ctx->pc = 0x5048c8u;
    // NOP
    // 0x5048cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5048ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5048d0: 0x0  nop
    ctx->pc = 0x5048d0u;
    // NOP
    // 0x5048d4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5048D4u;
    {
        const bool branch_taken_0x5048d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5048d4) {
            ctx->pc = 0x5048D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5048D4u;
            // 0x5048d8: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5048DCu;
    // 0x5048dc: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x5048DCu;
    SET_GPR_U32(ctx, 31, 0x5048E4u);
    ctx->pc = 0x5048E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5048DCu;
    // 0x5048e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x5048DCu, 0x5048E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5048E4u;
label_5048e4:
    // 0x5048e4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5048e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5048e8:
    // 0x5048e8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5048e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5048ec: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x5048ECu;
    {
        const bool branch_taken_0x5048ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5048F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5048ECu;
        // 0x5048f0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5048ec) {
            ctx->pc = 0x504AC0u;
            goto label_504ac0;
        }
    }
    ctx->pc = 0x5048F4u;
    // 0x5048f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5048f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5048f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5048f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5048fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5048fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504900: 0xc154520  jal         func_551480
    ctx->pc = 0x504900u;
    SET_GPR_U32(ctx, 31, 0x504908u);
    ctx->pc = 0x504904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504900u;
    // 0x504904: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x504900u, 0x504908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504908u;
label_504908:
    // 0x504908: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x504908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50490c: 0xc154520  jal         func_551480
    ctx->pc = 0x50490Cu;
    SET_GPR_U32(ctx, 31, 0x504914u);
    ctx->pc = 0x504910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50490Cu;
    // 0x504910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x50490Cu, 0x504914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504914u;
label_504914:
    // 0x504914: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x504914u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x504918: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x504918u;
    {
        const bool branch_taken_0x504918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504918u;
        // 0x50491c: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504918) {
            ctx->pc = 0x504960u;
            goto label_504960;
        }
    }
    ctx->pc = 0x504920u;
    // 0x504920: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x504920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x504924: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x504924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x504928: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x504928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50492c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x50492cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504930: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x504930u;
    SET_GPR_U32(ctx, 31, 0x504938u);
    ctx->pc = 0x504934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504930u;
    // 0x504934: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x504930u, 0x504938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504938u;
label_504938:
    // 0x504938: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x504938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50493c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50493cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504940: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x504940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x504944: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x504944u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x504948: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x504948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50494c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x50494cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x504950: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x504950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x504954: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x504954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x504958: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x504958u;
    {
        const bool branch_taken_0x504958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504958u;
        // 0x50495c: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504958) {
            ctx->pc = 0x504964u;
            goto label_504964;
        }
    }
    ctx->pc = 0x504960u;
label_504960:
    // 0x504960: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x504960u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_504964:
    // 0x504964: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x504964u;
    {
        const bool branch_taken_0x504964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504964u;
        // 0x504968: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504964) {
            ctx->pc = 0x504AC0u;
            goto label_504ac0;
        }
    }
    ctx->pc = 0x50496Cu;
label_50496c:
    // 0x50496c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x50496cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504974: 0x8e470020  lw          $a3, 0x20($s2)
    ctx->pc = 0x504974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x504978: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x504978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50497c: 0xc140ede  jal         func_503B78
    ctx->pc = 0x50497Cu;
    SET_GPR_U32(ctx, 31, 0x504984u);
    ctx->pc = 0x504980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50497Cu;
    // 0x504980: 0x92480001  lbu         $t0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503B78u, 0x50497Cu, 0x504984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504984u;
label_504984:
    // 0x504984: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x504984u;
    {
        const bool branch_taken_0x504984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504984u;
        // 0x504988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504984) {
            ctx->pc = 0x5049A0u;
            goto label_5049a0;
        }
    }
    ctx->pc = 0x50498Cu;
    // 0x50498c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50498cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504990: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x504990u;
    SET_GPR_U32(ctx, 31, 0x504998u);
    ctx->pc = 0x504994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504990u;
    // 0x504994: 0xa2020150  sb          $v0, 0x150($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x504990u, 0x504998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504998u;
label_504998:
    // 0x504998: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x504998u;
    {
        const bool branch_taken_0x504998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504998u;
        // 0x50499c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504998) {
            ctx->pc = 0x504AC4u;
            goto label_504ac4;
        }
    }
    ctx->pc = 0x5049A0u;
label_5049a0:
    // 0x5049a0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5049a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5049a4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5049a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5049a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5049A8u;
    {
        const bool branch_taken_0x5049a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5049ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5049A8u;
        // 0x5049ac: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5049a8) {
            ctx->pc = 0x5049E4u;
            goto label_5049e4;
        }
    }
    ctx->pc = 0x5049B0u;
    // 0x5049b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5049b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049b4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5049b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5049b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5049b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049bc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5049bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5049c0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5049c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5049c4: 0x92470003  lbu         $a3, 0x3($s2)
    ctx->pc = 0x5049c4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x5049c8: 0xc140f4e  jal         func_503D38
    ctx->pc = 0x5049C8u;
    SET_GPR_U32(ctx, 31, 0x5049D0u);
    ctx->pc = 0x5049CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5049C8u;
    // 0x5049cc: 0x92460001  lbu         $a2, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503D38u, 0x5049C8u, 0x5049D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5049D0u;
label_5049d0:
    // 0x5049d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5049d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5049d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049d8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5049d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5049dc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5049DCu;
    {
        const bool branch_taken_0x5049dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5049E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5049DCu;
        // 0x5049e0: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5049dc) {
            ctx->pc = 0x504A5Cu;
            goto label_504a5c;
        }
    }
    ctx->pc = 0x5049E4u;
label_5049e4:
    // 0x5049e4: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5049e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5049e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5049e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5049ec: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5049ECu;
    {
        const bool branch_taken_0x5049ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5049F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5049ECu;
        // 0x5049f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5049ec) {
            ctx->pc = 0x504AB4u;
            goto label_504ab4;
        }
    }
    ctx->pc = 0x5049F4u;
    // 0x5049f4: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x5049f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5049f8: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x5049f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5049fc: 0xc140fae  jal         func_503EB8
    ctx->pc = 0x5049FCu;
    SET_GPR_U32(ctx, 31, 0x504A04u);
    ctx->pc = 0x504A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5049FCu;
    // 0x504a00: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503EB8u, 0x5049FCu, 0x504A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A04u;
label_504a04:
    // 0x504a04: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x504A04u;
    {
        const bool branch_taken_0x504a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A04u;
        // 0x504a08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a04) {
            ctx->pc = 0x504A3Cu;
            goto label_504a3c;
        }
    }
    ctx->pc = 0x504A0Cu;
    // 0x504a0c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x504a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x504a10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x504A10u;
    {
        const bool branch_taken_0x504a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x504A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A10u;
        // 0x504a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a10) {
            ctx->pc = 0x504A28u;
            goto label_504a28;
        }
    }
    ctx->pc = 0x504A18u;
    // 0x504a18: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504a1c: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504A1Cu;
    SET_GPR_U32(ctx, 31, 0x504A24u);
    ctx->pc = 0x504A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A1Cu;
    // 0x504a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504A1Cu, 0x504A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A24u;
label_504a24:
    // 0x504a24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_504a28:
    // 0x504a28: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x504a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a2c: 0xc140fe2  jal         func_503F88
    ctx->pc = 0x504A2Cu;
    SET_GPR_U32(ctx, 31, 0x504A34u);
    ctx->pc = 0x504A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A2Cu;
    // 0x504a30: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503F88u, 0x504A2Cu, 0x504A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A34u;
label_504a34:
    // 0x504a34: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x504A34u;
    {
        const bool branch_taken_0x504a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A34u;
        // 0x504a38: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a34) {
            ctx->pc = 0x504AC4u;
            goto label_504ac4;
        }
    }
    ctx->pc = 0x504A3Cu;
label_504a3c:
    // 0x504a3c: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x504a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x504a40: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x504a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x504a44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x504a44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x504a48: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x504A48u;
    {
        const bool branch_taken_0x504a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x504A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A48u;
        // 0x504a4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a48) {
            ctx->pc = 0x504A8Cu;
            goto label_504a8c;
        }
    }
    ctx->pc = 0x504A50u;
    // 0x504a50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x504a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a54: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x504a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x504a58: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x504a58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_504a5c:
    // 0x504a5c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x504A5Cu;
    SET_GPR_U32(ctx, 31, 0x504A64u);
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x504A5Cu, 0x504A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A64u;
label_504a64:
    // 0x504a64: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504a68: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x504a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x504a6c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x504a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x504a70: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x504a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a74: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x504a74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x504a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a7c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x504A7Cu;
    SET_GPR_U32(ctx, 31, 0x504A84u);
    ctx->pc = 0x504A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A7Cu;
    // 0x504a80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x504A7Cu, 0x504A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A84u;
label_504a84:
    // 0x504a84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x504A84u;
    {
        const bool branch_taken_0x504a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A84u;
        // 0x504a88: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a84) {
            ctx->pc = 0x504AC4u;
            goto label_504ac4;
        }
    }
    ctx->pc = 0x504A8Cu;
label_504a8c:
    // 0x504a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a90: 0xc140fd8  jal         func_503F60
    ctx->pc = 0x504A90u;
    SET_GPR_U32(ctx, 31, 0x504A98u);
    ctx->pc = 0x504A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A90u;
    // 0x504a94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503F60u, 0x504A90u, 0x504A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A98u;
label_504a98:
    // 0x504a98: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x504a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x504a9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x504a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504aa0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x504aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x504aa4: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x504aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x504aa8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x504aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x504aac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x504AACu;
    {
        const bool branch_taken_0x504aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504AACu;
        // 0x504ab0: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504aac) {
            ctx->pc = 0x504AC0u;
            goto label_504ac0;
        }
    }
    ctx->pc = 0x504AB4u;
label_504ab4:
    // 0x504ab4: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504ab8: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504AB8u;
    SET_GPR_U32(ctx, 31, 0x504AC0u);
    ctx->pc = 0x504ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504AB8u;
    // 0x504abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504AB8u, 0x504AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504AC0u;
label_504ac0:
    // 0x504ac0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x504ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_504ac4:
    // 0x504ac4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x504ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x504ac8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x504ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x504acc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x504accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x504ad0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x504ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x504ad4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x504ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x504ad8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x504ad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504adc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x504adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504ae0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x504ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x504ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x504AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504AE4u;
        // 0x504ae8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504AECu;
    // 0x504aec: 0x0  nop
    ctx->pc = 0x504aecu;
    // NOP
    // 0x504af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x504af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x504af4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x504af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x504af8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x504af8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504afc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x504afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x504b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504b04: 0xc14df20  jal         func_537C80
    ctx->pc = 0x504B04u;
    SET_GPR_U32(ctx, 31, 0x504B0Cu);
    ctx->pc = 0x504B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B04u;
    // 0x504b08: 0x26240168  addiu       $a0, $s1, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x504B04u, 0x504B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B0Cu;
label_504b0c:
    // 0x504b0c: 0xc147480  jal         func_51D200
    ctx->pc = 0x504B0Cu;
    SET_GPR_U32(ctx, 31, 0x504B14u);
    ctx->pc = 0x504B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B0Cu;
    // 0x504b10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x504B0Cu, 0x504B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B14u;
label_504b14:
    // 0x504b14: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x504B14u;
    {
        const bool branch_taken_0x504b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x504B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B14u;
        // 0x504b18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b14) {
            ctx->pc = 0x504B28u;
            goto label_504b28;
        }
    }
    ctx->pc = 0x504B1Cu;
    // 0x504b1c: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x504B1Cu;
    SET_GPR_U32(ctx, 31, 0x504B24u);
    ctx->pc = 0x504B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B1Cu;
    // 0x504b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x504B1Cu, 0x504B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B24u;
label_504b24:
    // 0x504b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x504b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_504b28:
    // 0x504b28: 0xc154520  jal         func_551480
    ctx->pc = 0x504B28u;
    SET_GPR_U32(ctx, 31, 0x504B30u);
    ctx->pc = 0x504B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B28u;
    // 0x504b2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x504B28u, 0x504B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B30u;
label_504b30:
    // 0x504b30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x504B30u;
    {
        const bool branch_taken_0x504b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x504B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B30u;
        // 0x504b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b30) {
            ctx->pc = 0x504B40u;
            goto label_504b40;
        }
    }
    ctx->pc = 0x504B38u;
    // 0x504b38: 0xc154520  jal         func_551480
    ctx->pc = 0x504B38u;
    SET_GPR_U32(ctx, 31, 0x504B40u);
    ctx->pc = 0x504B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B38u;
    // 0x504b3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x504B38u, 0x504B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B40u;
label_504b40:
    // 0x504b40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x504b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504b48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x504b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x504b50: 0x3e00008  jr          $ra
    ctx->pc = 0x504B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B50u;
        // 0x504b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504B58u;
    // 0x504b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x504b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x504b5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x504b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x504b60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x504b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x504b64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504b68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x504b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x504b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504b70: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x504B70u;
    SET_GPR_U32(ctx, 31, 0x504B78u);
    ctx->pc = 0x504B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B70u;
    // 0x504b74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x504B70u, 0x504B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B78u;
label_504b78:
    // 0x504b78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x504B78u;
    SET_GPR_U32(ctx, 31, 0x504B80u);
    ctx->pc = 0x504B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B78u;
    // 0x504b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x504B78u, 0x504B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B80u;
label_504b80:
    // 0x504b80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x504B80u;
    {
        const bool branch_taken_0x504b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B80u;
        // 0x504b84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b80) {
            ctx->pc = 0x504B8Cu;
            goto label_504b8c;
        }
    }
    ctx->pc = 0x504B88u;
label_504b88:
    // 0x504b88: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x504b88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_504b8c:
    // 0x504b8c: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x504b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x504b90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x504B90u;
    {
        const bool branch_taken_0x504b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B90u;
        // 0x504b94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b90) {
            ctx->pc = 0x504BB8u;
            goto label_504bb8;
        }
    }
    ctx->pc = 0x504B98u;
    // 0x504b98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x504b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504b9c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x504B9Cu;
    SET_GPR_U32(ctx, 31, 0x504BA4u);
    ctx->pc = 0x504BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B9Cu;
    // 0x504ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x504B9Cu, 0x504BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504BA4u;
label_504ba4:
    // 0x504ba4: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x504ba4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x504ba8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x504ba8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x504bac: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x504BACu;
    {
        const bool branch_taken_0x504bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x504BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504BACu;
        // 0x504bb0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504bac) {
            ctx->pc = 0x504B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_504b88;
        }
    }
    ctx->pc = 0x504BB4u;
    // 0x504bb4: 0xa2110001  sb          $s1, 0x1($s0)
    ctx->pc = 0x504bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
label_504bb8:
    // 0x504bb8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x504bb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x504bbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x504bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504bc0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x504BC0u;
    {
        const bool branch_taken_0x504bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x504bc0) {
            ctx->pc = 0x504BD0u;
            goto label_504bd0;
        }
    }
    ctx->pc = 0x504BC8u;
    // 0x504bc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x504BC8u;
    {
        const bool branch_taken_0x504bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504BC8u;
        // 0x504bcc: 0xa2000003  sb          $zero, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504bc8) {
            ctx->pc = 0x504BD8u;
            goto label_504bd8;
        }
    }
    ctx->pc = 0x504BD0u;
label_504bd0:
    // 0x504bd0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x504BD0u;
    {
        const bool branch_taken_0x504bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x504bd0) {
            ctx->pc = 0x504BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504BD0u;
            // 0x504bd4: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504BD8u;
            goto label_504bd8;
        }
    }
    ctx->pc = 0x504BD8u;
label_504bd8:
    // 0x504bd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x504bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x504bdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x504bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504be0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x504be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x504be8: 0x3e00008  jr          $ra
    ctx->pc = 0x504BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504BE8u;
        // 0x504bec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504BF0u;
    // 0x504bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x504bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x504bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x504bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x504bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x504bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x504bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504c04: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x504c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x504c08: 0xa2000150  sb          $zero, 0x150($s0)
    ctx->pc = 0x504c08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 0));
    // 0x504c0c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504c10: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x504c10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x504c14: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x504c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x504c18: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504c1c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x504c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x504c20: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x504c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x504c24: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504c28: 0xc14104e  jal         func_504138
    ctx->pc = 0x504C28u;
    SET_GPR_U32(ctx, 31, 0x504C30u);
    ctx->pc = 0x504C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504C28u;
    // 0x504c2c: 0x90440003  lbu         $a0, 0x3($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x504138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x504138u, 0x504C28u, 0x504C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504C30u;
label_504c30:
    // 0x504c30: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x504c30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x504c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504c38: 0xc14df54  jal         func_537D50
    ctx->pc = 0x504C38u;
    SET_GPR_U32(ctx, 31, 0x504C40u);
    ctx->pc = 0x504C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504C38u;
    // 0x504c3c: 0x26050168  addiu       $a1, $s0, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x504C38u, 0x504C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504C40u;
label_504c40:
    // 0x504c40: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x504c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x504c44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x504c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504c48: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x504C48u;
    {
        const bool branch_taken_0x504c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x504C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C48u;
        // 0x504c4c: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504c48) {
            ctx->pc = 0x504C70u;
            goto label_504c70;
        }
    }
    ctx->pc = 0x504C50u;
    // 0x504c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504c54: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x504C54u;
    {
        const bool branch_taken_0x504c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x504C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C54u;
        // 0x504c58: 0x8e0201c8  lw          $v0, 0x1C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504c54) {
            ctx->pc = 0x504C74u;
            goto label_504c74;
        }
    }
    ctx->pc = 0x504C5Cu;
    // 0x504c5c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x504c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x504c60: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x504c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x504c64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x504c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x504c68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x504C68u;
    {
        const bool branch_taken_0x504c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C68u;
        // 0x504c6c: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504c68) {
            ctx->pc = 0x504C84u;
            goto label_504c84;
        }
    }
    ctx->pc = 0x504C70u;
label_504c70:
    // 0x504c70: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x504c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_504c74:
    // 0x504c74: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x504c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x504c78: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x504c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x504c7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x504c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x504c80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x504c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_504c84:
    // 0x504c84: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x504c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x504c88: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x504c88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x504c8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x504c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504c90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x504c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x504c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x504c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x504C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504C9Cu;
        // 0x504ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504CA4u;
    // 0x504ca4: 0x0  nop
    ctx->pc = 0x504ca4u;
    // NOP
    // 0x504ca8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x504ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x504cac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x504cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x504cb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x504cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x504cb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x504cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x504cbc: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x504cbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x504cc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x504cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x504cc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x504cc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x504cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x504ccc: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x504cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x504cd0: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x504CD0u;
    {
        const bool branch_taken_0x504cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x504CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504CD0u;
        // 0x504cd4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504cd0) {
            ctx->pc = 0x504E4Cu;
            goto label_504e4c;
        }
    }
    ctx->pc = 0x504CD8u;
    // 0x504cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cdc: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x504cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x504ce0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504CE0u;
    SET_GPR_U32(ctx, 31, 0x504CE8u);
    ctx->pc = 0x504CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504CE0u;
    // 0x504ce4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504CE0u, 0x504CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504CE8u;
label_504ce8:
    // 0x504ce8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x504ce8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x504cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x504cf0: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x504CF0u;
    {
        const bool branch_taken_0x504cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x504cf0) {
            ctx->pc = 0x504CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504CF0u;
            // 0x504cf4: 0x8e04031c  lw          $a0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504D14u;
            goto label_504d14;
        }
    }
    ctx->pc = 0x504CF8u;
    // 0x504cf8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d00: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x504d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x504d04: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504D04u;
    SET_GPR_U32(ctx, 31, 0x504D0Cu);
    ctx->pc = 0x504D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D04u;
    // 0x504d08: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504D04u, 0x504D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D0Cu;
label_504d0c:
    // 0x504d0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x504d0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d10: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x504d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_504d14:
    // 0x504d14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x504d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x504d18: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x504d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x504d1c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x504d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x504d20: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x504d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x504d24: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x504D24u;
    {
        const bool branch_taken_0x504d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x504D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504D24u;
        // 0x504d28: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504d24) {
            ctx->pc = 0x504D30u;
            goto label_504d30;
        }
    }
    ctx->pc = 0x504D2Cu;
    // 0x504d2c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x504d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_504d30:
    // 0x504d30: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x504d30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x504d34: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x504D34u;
    SET_GPR_U32(ctx, 31, 0x504D3Cu);
    ctx->pc = 0x504D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D34u;
    // 0x504d38: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x504D34u, 0x504D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D3Cu;
label_504d3c:
    // 0x504d3c: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x504d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x504d40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d44: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x504d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x504d48: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504D48u;
    SET_GPR_U32(ctx, 31, 0x504D50u);
    ctx->pc = 0x504D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D48u;
    // 0x504d4c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504D48u, 0x504D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D50u;
label_504d50:
    // 0x504d50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x504d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x504d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x504d58: 0x1622003d  bne         $s1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x504D58u;
    {
        const bool branch_taken_0x504d58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x504D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504D58u;
        // 0x504d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504d58) {
            ctx->pc = 0x504E50u;
            goto label_504e50;
        }
    }
    ctx->pc = 0x504D60u;
    // 0x504d60: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504d64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d68: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x504D68u;
    SET_GPR_U32(ctx, 31, 0x504D70u);
    ctx->pc = 0x504D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D68u;
    // 0x504d6c: 0x24060061  addiu       $a2, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x504D68u, 0x504D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D70u;
label_504d70:
    // 0x504d70: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d78: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x504D78u;
    SET_GPR_U32(ctx, 31, 0x504D80u);
    ctx->pc = 0x504D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D78u;
    // 0x504d7c: 0x24060062  addiu       $a2, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x504D78u, 0x504D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D80u;
label_504d80:
    // 0x504d80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x504d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x504d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x504D88u;
    SET_GPR_U32(ctx, 31, 0x504D90u);
    ctx->pc = 0x504D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D88u;
    // 0x504d8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x504D88u, 0x504D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D90u;
label_504d90:
    // 0x504d90: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504d94: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x504d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x504d98: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x504d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x504d9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x504d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504da0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x504da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x504da4: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x504da4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x504da8: 0xa3a70003  sb          $a3, 0x3($sp)
    ctx->pc = 0x504da8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x504dac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x504dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504db0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504db4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x504db4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504db8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x504db8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x504dbc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x504DBCu;
    SET_GPR_U32(ctx, 31, 0x504DC4u);
    ctx->pc = 0x504DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504DBCu;
    // 0x504dc0: 0xa3a30001  sb          $v1, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x504DBCu, 0x504DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504DC4u;
label_504dc4:
    // 0x504dc4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504dcc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x504dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x504dd0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504DD0u;
    SET_GPR_U32(ctx, 31, 0x504DD8u);
    ctx->pc = 0x504DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504DD0u;
    // 0x504dd4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504DD0u, 0x504DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504DD8u;
label_504dd8:
    // 0x504dd8: 0x50510009  beql        $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x504DD8u;
    {
        const bool branch_taken_0x504dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x504dd8) {
            ctx->pc = 0x504DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504DD8u;
            // 0x504ddc: 0x92110008  lbu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504E00u;
            goto label_504e00;
        }
    }
    ctx->pc = 0x504DE0u;
    // 0x504de0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x504DE0u;
    {
        const bool branch_taken_0x504de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x504de0) {
            ctx->pc = 0x504DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504DE0u;
            // 0x504de4: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504DF0u;
            goto label_504df0;
        }
    }
    ctx->pc = 0x504DE8u;
    // 0x504de8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x504DE8u;
    {
        const bool branch_taken_0x504de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504DE8u;
        // 0x504dec: 0xa20001a8  sb          $zero, 0x1A8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 424), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504de8) {
            ctx->pc = 0x504DFCu;
            goto label_504dfc;
        }
    }
    ctx->pc = 0x504DF0u;
label_504df0:
    // 0x504df0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x504df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x504df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x504df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x504df8: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x504df8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
label_504dfc:
    // 0x504dfc: 0x92110008  lbu         $s1, 0x8($s0)
    ctx->pc = 0x504dfcu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_504e00:
    // 0x504e00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x504e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x504e04: 0x1622005c  bne         $s1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x504E04u;
    {
        const bool branch_taken_0x504e04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x504E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E04u;
        // 0x504e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e04) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E0Cu;
    // 0x504e0c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x504E0Cu;
    SET_GPR_U32(ctx, 31, 0x504E14u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x504E0Cu, 0x504E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E14u;
label_504e14:
    // 0x504e14: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x504E14u;
    {
        const bool branch_taken_0x504e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E14u;
        // 0x504e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e14) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E1Cu;
    // 0x504e1c: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x504E1Cu;
    SET_GPR_U32(ctx, 31, 0x504E24u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x504E1Cu, 0x504E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E24u;
label_504e24:
    // 0x504e24: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x504E24u;
    {
        const bool branch_taken_0x504e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E24u;
        // 0x504e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e24) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E2Cu;
    // 0x504e2c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x504E2Cu;
    SET_GPR_U32(ctx, 31, 0x504E34u);
    ctx->pc = 0x504E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504E2Cu;
    // 0x504e30: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x504E2Cu, 0x504E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E34u;
label_504e34:
    // 0x504e34: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x504E34u;
    {
        const bool branch_taken_0x504e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x504E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E34u;
        // 0x504e38: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e34) {
            ctx->pc = 0x504E44u;
            goto label_504e44;
        }
    }
    ctx->pc = 0x504E3Cu;
    // 0x504e3c: 0xc15d354  jal         func_574D50
    ctx->pc = 0x504E3Cu;
    SET_GPR_U32(ctx, 31, 0x504E44u);
    ctx->pc = 0x504E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504E3Cu;
    // 0x504e40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x504E3Cu, 0x504E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E44u;
label_504e44:
    // 0x504e44: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x504E44u;
    {
        const bool branch_taken_0x504e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E44u;
        // 0x504e48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e44) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E4Cu;
label_504e4c:
    // 0x504e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_504e50:
    // 0x504e50: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x504e50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x504e54: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x504E54u;
    {
        const bool branch_taken_0x504e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E54u;
        // 0x504e58: 0xa2420004  sb          $v0, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e54) {
            ctx->pc = 0x504E7Cu;
            goto label_504e7c;
        }
    }
    ctx->pc = 0x504E5Cu;
    // 0x504e5c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x504e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x504e60: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x504e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x504e64: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x504E64u;
    {
        const bool branch_taken_0x504e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E64u;
        // 0x504e68: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e64) {
            ctx->pc = 0x504F74u;
            goto label_504f74;
        }
    }
    ctx->pc = 0x504E6Cu;
    // 0x504e6c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x504e6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504e70: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x504e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x504e74: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x504E74u;
    {
        const bool branch_taken_0x504e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E74u;
        // 0x504e78: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e74) {
            ctx->pc = 0x504F74u;
            goto label_504f74;
        }
    }
    ctx->pc = 0x504E7Cu;
label_504e7c:
    // 0x504e7c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x504e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x504e80: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x504e80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504e84: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x504E84u;
    {
        const bool branch_taken_0x504e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x504E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E84u;
        // 0x504e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e84) {
            ctx->pc = 0x504EA0u;
            goto label_504ea0;
        }
    }
    ctx->pc = 0x504E8Cu;
    // 0x504e8c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504e90: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504E90u;
    SET_GPR_U32(ctx, 31, 0x504E98u);
    ctx->pc = 0x504E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504E90u;
    // 0x504e94: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504E90u, 0x504E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E98u;
label_504e98:
    // 0x504e98: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x504E98u;
    {
        const bool branch_taken_0x504e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E98u;
        // 0x504e9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e98) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504EA0u;
label_504ea0:
    // 0x504ea0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x504EA0u;
    SET_GPR_U32(ctx, 31, 0x504EA8u);
    ctx->pc = 0x504EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504EA0u;
    // 0x504ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x504EA0u, 0x504EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504EA8u;
label_504ea8:
    // 0x504ea8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504eac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x504eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504eb0: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x504eb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x504eb4: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x504EB4u;
    {
        const bool branch_taken_0x504eb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x504EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EB4u;
        // 0x504eb8: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x504eb4) {
            ctx->pc = 0x504EECu;
            goto label_504eec;
        }
    }
    ctx->pc = 0x504EBCu;
    // 0x504ebc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x504EBCu;
    {
        const bool branch_taken_0x504ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EBCu;
        // 0x504ec0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ebc) {
            ctx->pc = 0x504ED4u;
            goto label_504ed4;
        }
    }
    ctx->pc = 0x504EC4u;
    // 0x504ec4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x504EC4u;
    {
        const bool branch_taken_0x504ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x504EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EC4u;
        // 0x504ec8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ec4) {
            ctx->pc = 0x504EE4u;
            goto label_504ee4;
        }
    }
    ctx->pc = 0x504ECCu;
    // 0x504ecc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x504ECCu;
    {
        const bool branch_taken_0x504ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x504ecc) {
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504ED4u;
label_504ed4:
    // 0x504ed4: 0x50910006  beql        $a0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x504ED4u;
    {
        const bool branch_taken_0x504ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x504ed4) {
            ctx->pc = 0x504ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504ED4u;
            // 0x504ed8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504EDCu;
    // 0x504edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x504EDCu;
    {
        const bool branch_taken_0x504edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x504edc) {
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504EE4u;
label_504ee4:
    // 0x504ee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x504EE4u;
    {
        const bool branch_taken_0x504ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EE4u;
        // 0x504ee8: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ee4) {
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504EECu;
label_504eec:
    // 0x504eec: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x504eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
label_504ef0:
    // 0x504ef0: 0x16600021  bnez        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x504EF0u;
    {
        const bool branch_taken_0x504ef0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x504EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EF0u;
        // 0x504ef4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ef0) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504EF8u;
    // 0x504ef8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x504ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x504efc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x504efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x504f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x504f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x504f04: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x504f04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x504f08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x504f08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504f0c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x504f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x504f10: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x504f10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x504f14: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x504f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x504f18: 0x240700bd  addiu       $a3, $zero, 0xBD
    ctx->pc = 0x504f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    // 0x504f1c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x504f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x504f20: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x504f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x504f24: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x504f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x504f28: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x504f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x504f2c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x504f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x504f30: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x504F30u;
    SET_GPR_U32(ctx, 31, 0x504F38u);
    ctx->pc = 0x504F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504F30u;
    // 0x504f34: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x504F30u, 0x504F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504F38u;
label_504f38:
    // 0x504f38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x504f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x504f3c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x504f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504f40: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x504f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x504f44: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x504F44u;
    SET_GPR_U32(ctx, 31, 0x504F4Cu);
    ctx->pc = 0x504F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504F44u;
    // 0x504f48: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x504F44u, 0x504F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504F4Cu;
label_504f4c:
    // 0x504f4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x504f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x504f50: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x504f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x504f54: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x504f54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x504f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504f5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x504f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x504f60: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x504f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x504f64: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504F64u;
    SET_GPR_U32(ctx, 31, 0x504F6Cu);
    ctx->pc = 0x504F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504F64u;
    // 0x504f68: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504F64u, 0x504F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504F6Cu;
label_504f6c:
    // 0x504f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504f70: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x504f70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_504f74:
    // 0x504f74: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x504f74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_504f78:
    // 0x504f78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x504f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x504f7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x504f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x504f80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x504f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x504f84: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x504f84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504f88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x504f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x504F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504F8Cu;
        // 0x504f90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504F94u;
    // 0x504f94: 0x0  nop
    ctx->pc = 0x504f94u;
    // NOP
    // 0x504f98: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x504f98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x504f9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x504f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504fa0: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x504FA0u;
    {
        const bool branch_taken_0x504fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x504FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504FA0u;
        // 0x504fa4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504fa0) {
            ctx->pc = 0x504FB4u;
            goto label_504fb4;
        }
    }
    ctx->pc = 0x504FA8u;
    // 0x504fa8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x504fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504fac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x504FACu;
    {
        const bool branch_taken_0x504fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504FACu;
        // 0x504fb0: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504fac) {
            ctx->pc = 0x504FBCu;
            goto label_504fbc;
        }
    }
    ctx->pc = 0x504FB4u;
label_504fb4:
    // 0x504fb4: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x504FB4u;
    {
        const bool branch_taken_0x504fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x504fb4) {
            ctx->pc = 0x504FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504FB4u;
            // 0x504fb8: 0xa0850001  sb          $a1, 0x1($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504FBCu;
            goto label_504fbc;
        }
    }
    ctx->pc = 0x504FBCu;
label_504fbc:
    // 0x504fbc: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x504fbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x504fc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x504fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504fc4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x504FC4u;
    {
        const bool branch_taken_0x504fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x504fc4) {
            ctx->pc = 0x504FD4u;
            goto label_504fd4;
        }
    }
    ctx->pc = 0x504FCCu;
    // 0x504fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x504FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504FCCu;
        // 0x504fd0: 0xa0800002  sb          $zero, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504FD4u;
label_504fd4:
    // 0x504fd4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x504FD4u;
    {
        const bool branch_taken_0x504fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x504fd4) {
            ctx->pc = 0x504FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504FD4u;
            // 0x504fd8: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504FDCu;
            goto label_504fdc;
        }
    }
    ctx->pc = 0x504FDCu;
label_504fdc:
    // 0x504fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x504FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504FE4u;
    // 0x504fe4: 0x0  nop
    ctx->pc = 0x504fe4u;
    // NOP
    // 0x504fe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x504fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x504fec: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x504fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x504ff0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x504ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x504ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504ff8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504ff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504ffc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x505000: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x505000u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x505004: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x505004u;
    {
        const bool branch_taken_0x505004 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x505008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505004u;
        // 0x505008: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505004) {
            ctx->pc = 0x505030u;
            goto label_505030;
        }
    }
    ctx->pc = 0x50500Cu;
    // 0x50500c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x505010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505014: 0xc181632  jal         func_6058C8
    ctx->pc = 0x505014u;
    SET_GPR_U32(ctx, 31, 0x50501Cu);
    ctx->pc = 0x505018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505014u;
    // 0x505018: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x505014u, 0x50501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50501Cu;
label_50501c:
    // 0x50501c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50501cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505020: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x505020u;
    SET_GPR_U32(ctx, 31, 0x505028u);
    ctx->pc = 0x505024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505020u;
    // 0x505024: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x505020u, 0x505028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505028u;
label_505028:
    // 0x505028: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x505028u;
    {
        const bool branch_taken_0x505028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505028u;
        // 0x50502c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505028) {
            ctx->pc = 0x505058u;
            goto label_505058;
        }
    }
    ctx->pc = 0x505030u;
label_505030:
    // 0x505030: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x505030u;
    {
        const bool branch_taken_0x505030 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x505030) {
            ctx->pc = 0x505034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505030u;
            // 0x505034: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505058u;
            goto label_505058;
        }
    }
    ctx->pc = 0x505038u;
    // 0x505038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50503c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50503cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505040: 0xc181632  jal         func_6058C8
    ctx->pc = 0x505040u;
    SET_GPR_U32(ctx, 31, 0x505048u);
    ctx->pc = 0x505044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505040u;
    // 0x505044: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x505040u, 0x505048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505048u;
label_505048:
    // 0x505048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50504c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50504Cu;
    SET_GPR_U32(ctx, 31, 0x505054u);
    ctx->pc = 0x505050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50504Cu;
    // 0x505050: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50504Cu, 0x505054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505054u;
label_505054:
    // 0x505054: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x505054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_505058:
    // 0x505058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50505c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x50505cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x505060: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x505060u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505064: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x505064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x505068: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x505068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x50506c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50506cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x505070: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x505070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x505074: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x505074u;
    SET_GPR_U32(ctx, 31, 0x50507Cu);
    ctx->pc = 0x505078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505074u;
    // 0x505078: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x505074u, 0x50507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50507Cu;
label_50507c:
    // 0x50507c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x50507cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x505080: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x505080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x505084: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x505084u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x505088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x505088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50508c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x50508cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x505090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505094: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x505094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x505098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x505098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50509c: 0x3e00008  jr          $ra
    ctx->pc = 0x50509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5050A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50509Cu;
        // 0x5050a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5050A4u;
    // 0x5050a4: 0x0  nop
    ctx->pc = 0x5050a4u;
    // NOP
    // 0x5050a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5050a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5050ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5050acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5050b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5050b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5050b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5050b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5050b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5050b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5050bc: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5050BCu;
    SET_GPR_U32(ctx, 31, 0x5050C4u);
    ctx->pc = 0x5050C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5050BCu;
    // 0x5050c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5050BCu, 0x5050C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5050C4u;
label_5050c4:
    // 0x5050c4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5050C4u;
    {
        const bool branch_taken_0x5050c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5050c4) {
            ctx->pc = 0x5050C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5050C4u;
            // 0x5050c8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5050D4u;
            goto label_5050d4;
        }
    }
    ctx->pc = 0x5050CCu;
    // 0x5050cc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5050CCu;
    {
        const bool branch_taken_0x5050cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5050D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5050CCu;
        // 0x5050d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5050cc) {
            ctx->pc = 0x505140u;
            goto label_505140;
        }
    }
    ctx->pc = 0x5050D4u;
label_5050d4:
    // 0x5050d4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5050d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5050d8: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5050D8u;
    {
        const bool branch_taken_0x5050d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5050d8) {
            ctx->pc = 0x5050DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5050D8u;
            // 0x5050dc: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x505128u;
            goto label_505128;
        }
    }
    ctx->pc = 0x5050E0u;
    // 0x5050e0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5050e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5050e4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5050e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5050e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5050E8u;
    SET_GPR_U32(ctx, 31, 0x5050F0u);
    ctx->pc = 0x5050ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5050E8u;
    // 0x5050ec: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5050E8u, 0x5050F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5050F0u;
label_5050f0:
    // 0x5050f0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5050f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5050f4: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x5050f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5050f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5050f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5050fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5050fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505100: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x505100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x505104: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x505104u;
    SET_GPR_U32(ctx, 31, 0x50510Cu);
    ctx->pc = 0x505108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505104u;
    // 0x505108: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x505104u, 0x50510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50510Cu;
label_50510c:
    // 0x50510c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x50510cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x505110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x505114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505118: 0xc14105e  jal         func_504178
    ctx->pc = 0x505118u;
    SET_GPR_U32(ctx, 31, 0x505120u);
    ctx->pc = 0x50511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505118u;
    // 0x50511c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x504178u;
    goto label_504178;
    ctx->pc = 0x505120u;
label_505120:
    // 0x505120: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x505120u;
    {
        const bool branch_taken_0x505120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505120u;
        // 0x505124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505120) {
            ctx->pc = 0x505140u;
            goto label_505140;
        }
    }
    ctx->pc = 0x505128u;
label_505128:
    // 0x505128: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x505128u;
    {
        const bool branch_taken_0x505128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505128u;
        // 0x50512c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505128) {
            ctx->pc = 0x50513Cu;
            goto label_50513c;
        }
    }
    ctx->pc = 0x505130u;
    // 0x505130: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x505130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505134: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x505134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x505138: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x505138u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_50513c:
    // 0x50513c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x50513cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_505140:
    // 0x505140: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x505140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505144: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x505144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50514c: 0x3e00008  jr          $ra
    ctx->pc = 0x50514Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50514Cu;
        // 0x505150: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50514Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505154u;
    // 0x505154: 0x0  nop
    ctx->pc = 0x505154u;
    // NOP
}
