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

// Function: FUN_005d4420
// Address: 0x5d4420 - 0x5d4aa0
void FUN_005d4420_0x5d4420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d4420_0x5d4420");
#endif

    switch (ctx->pc) {
        case 0x5d446cu: goto label_5d446c;
        case 0x5d447cu: goto label_5d447c;
        case 0x5d4484u: goto label_5d4484;
        case 0x5d44a4u: goto label_5d44a4;
        case 0x5d44b4u: goto label_5d44b4;
        case 0x5d44d0u: goto label_5d44d0;
        case 0x5d44d8u: goto label_5d44d8;
        case 0x5d44ecu: goto label_5d44ec;
        case 0x5d4518u: goto label_5d4518;
        case 0x5d4520u: goto label_5d4520;
        case 0x5d4530u: goto label_5d4530;
        case 0x5d4538u: goto label_5d4538;
        case 0x5d4548u: goto label_5d4548;
        case 0x5d456cu: goto label_5d456c;
        case 0x5d4578u: goto label_5d4578;
        case 0x5d4608u: goto label_5d4608;
        case 0x5d4610u: goto label_5d4610;
        case 0x5d4620u: goto label_5d4620;
        case 0x5d463cu: goto label_5d463c;
        case 0x5d4644u: goto label_5d4644;
        case 0x5d4654u: goto label_5d4654;
        case 0x5d4668u: goto label_5d4668;
        case 0x5d4678u: goto label_5d4678;
        case 0x5d4694u: goto label_5d4694;
        case 0x5d46a0u: goto label_5d46a0;
        case 0x5d46acu: goto label_5d46ac;
        case 0x5d46ccu: goto label_5d46cc;
        case 0x5d46d8u: goto label_5d46d8;
        case 0x5d4700u: goto label_5d4700;
        case 0x5d470cu: goto label_5d470c;
        case 0x5d4718u: goto label_5d4718;
        case 0x5d4728u: goto label_5d4728;
        case 0x5d4738u: goto label_5d4738;
        case 0x5d4754u: goto label_5d4754;
        case 0x5d475cu: goto label_5d475c;
        case 0x5d477cu: goto label_5d477c;
        case 0x5d4798u: goto label_5d4798;
        case 0x5d47a0u: goto label_5d47a0;
        case 0x5d47b0u: goto label_5d47b0;
        case 0x5d47b8u: goto label_5d47b8;
        case 0x5d47d0u: goto label_5d47d0;
        case 0x5d47ecu: goto label_5d47ec;
        case 0x5d47f4u: goto label_5d47f4;
        case 0x5d4804u: goto label_5d4804;
        case 0x5d4820u: goto label_5d4820;
        case 0x5d4828u: goto label_5d4828;
        case 0x5d4860u: goto label_5d4860;
        case 0x5d4870u: goto label_5d4870;
        case 0x5d4878u: goto label_5d4878;
        case 0x5d4894u: goto label_5d4894;
        case 0x5d48a8u: goto label_5d48a8;
        case 0x5d48b8u: goto label_5d48b8;
        case 0x5d48ccu: goto label_5d48cc;
        case 0x5d48e4u: goto label_5d48e4;
        case 0x5d48ecu: goto label_5d48ec;
        case 0x5d492cu: goto label_5d492c;
        case 0x5d4970u: goto label_5d4970;
        case 0x5d4988u: goto label_5d4988;
        case 0x5d49bcu: goto label_5d49bc;
        case 0x5d49d4u: goto label_5d49d4;
        case 0x5d49f8u: goto label_5d49f8;
        case 0x5d4a10u: goto label_5d4a10;
        case 0x5d4a20u: goto label_5d4a20;
        case 0x5d4a38u: goto label_5d4a38;
        case 0x5d4a40u: goto label_5d4a40;
        case 0x5d4a54u: goto label_5d4a54;
        case 0x5d4a5cu: goto label_5d4a5c;
        case 0x5d4a7cu: goto label_5d4a7c;
        default: break;
    }

    ctx->pc = 0x5d4420u;

    // 0x5d4420: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5d4420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5d4424: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5d4424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x5d4428: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5d4428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5d442c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5d442cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5d4430: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5d4430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5d4434: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5d4434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4438: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5d4438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5d443c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5d443cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4440: 0x938399b1  lbu         $v1, -0x664F($gp)
    ctx->pc = 0x5d4440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941105)));
    // 0x5d4444: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5d4444u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4448: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5d4448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5d444c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5d444cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5d4450: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5d4450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5d4454: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5d4454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5d4458: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5d4458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5d445c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D445Cu;
    {
        const bool branch_taken_0x5d445c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D445Cu;
        // 0x5d4460: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d445c) {
            ctx->pc = 0x5D447Cu;
            goto label_5d447c;
        }
    }
    ctx->pc = 0x5D4464u;
    // 0x5d4464: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D4464u;
    SET_GPR_U32(ctx, 31, 0x5D446Cu);
    ctx->pc = 0x5D4468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4464u;
    // 0x5d4468: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D4464u, 0x5D446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D446Cu;
label_5d446c:
    // 0x5d446c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d446cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4470: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5d4470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4474: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D4474u;
    SET_GPR_U32(ctx, 31, 0x5D447Cu);
    ctx->pc = 0x5D4478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4474u;
    // 0x5d4478: 0x24060043  addiu       $a2, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D4474u, 0x5D447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D447Cu;
label_5d447c:
    // 0x5d447c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D447Cu;
    SET_GPR_U32(ctx, 31, 0x5D4484u);
    ctx->pc = 0x5D4480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D447Cu;
    // 0x5d4480: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D447Cu, 0x5D4484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4484u;
label_5d4484:
    // 0x5d4484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d4484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d4488: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D4488u;
    {
        const bool branch_taken_0x5d4488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4488u;
        // 0x5d448c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4488) {
            ctx->pc = 0x5D44D0u;
            goto label_5d44d0;
        }
    }
    ctx->pc = 0x5D4490u;
    // 0x5d4490: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x5d4490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x5d4494: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5d4494u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d4498: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d4498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d449c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D449Cu;
    SET_GPR_U32(ctx, 31, 0x5D44A4u);
    ctx->pc = 0x5D44A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D449Cu;
    // 0x5d44a0: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D449Cu, 0x5D44A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D44A4u;
label_5d44a4:
    // 0x5d44a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d44a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d44a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d44a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d44ac: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D44ACu;
    SET_GPR_U32(ctx, 31, 0x5D44B4u);
    ctx->pc = 0x5D44B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D44ACu;
    // 0x5d44b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D44ACu, 0x5D44B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D44B4u;
label_5d44b4:
    // 0x5d44b4: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x5d44b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d44b8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x5d44b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5d44bc: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5d44bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5d44c0: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x5d44c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d44c4: 0xa642001c  sh          $v0, 0x1C($s2)
    ctx->pc = 0x5d44c4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d44c8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D44C8u;
    SET_GPR_U32(ctx, 31, 0x5D44D0u);
    ctx->pc = 0x5D44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D44C8u;
    // 0x5d44cc: 0xe6410014  swc1        $f1, 0x14($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D44C8u, 0x5D44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D44D0u;
label_5d44d0:
    // 0x5d44d0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D44D0u;
    SET_GPR_U32(ctx, 31, 0x5D44D8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D44D0u, 0x5D44D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D44D8u;
label_5d44d8:
    // 0x5d44d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d44d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d44dc: 0x14430163  bne         $v0, $v1, . + 4 + (0x163 << 2)
    ctx->pc = 0x5D44DCu;
    {
        const bool branch_taken_0x5d44dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d44dc) {
            ctx->pc = 0x5D4A6Cu;
            goto label_5d4a6c;
        }
    }
    ctx->pc = 0x5D44E4u;
    // 0x5d44e4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5D44E4u;
    SET_GPR_U32(ctx, 31, 0x5D44ECu);
    ctx->pc = 0x5D44E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D44E4u;
    // 0x5d44e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5D44E4u, 0x5D44ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D44ECu;
label_5d44ec:
    // 0x5d44ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d44ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d44f0: 0x1200015e  beqz        $s0, . + 4 + (0x15E << 2)
    ctx->pc = 0x5D44F0u;
    {
        const bool branch_taken_0x5d44f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D44F0u;
        // 0x5d44f4: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d44f0) {
            ctx->pc = 0x5D4A6Cu;
            goto label_5d4a6c;
        }
    }
    ctx->pc = 0x5D44F8u;
    // 0x5d44f8: 0x8e64031c  lw          $a0, 0x31C($s3)
    ctx->pc = 0x5d44f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x5d44fc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5d44fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d4500: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D4500u;
    {
        const bool branch_taken_0x5d4500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4500u;
        // 0x5d4504: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4500) {
            ctx->pc = 0x5D4518u;
            goto label_5d4518;
        }
    }
    ctx->pc = 0x5D4508u;
    // 0x5d4508: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x5d4508u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5d450c: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x5d450cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5d4510: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x5D4510u;
    SET_GPR_U32(ctx, 31, 0x5D4518u);
    ctx->pc = 0x5D4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4510u;
    // 0x5d4514: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x5D4510u, 0x5D4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4518u;
label_5d4518:
    // 0x5d4518: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D4518u;
    SET_GPR_U32(ctx, 31, 0x5D4520u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D4518u, 0x5D4520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4520u;
label_5d4520:
    // 0x5d4520: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d4520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d4524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4528: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D4528u;
    SET_GPR_U32(ctx, 31, 0x5D4530u);
    ctx->pc = 0x5D452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4528u;
    // 0x5d452c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D4528u, 0x5D4530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4530u;
label_5d4530:
    // 0x5d4530: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D4530u;
    SET_GPR_U32(ctx, 31, 0x5D4538u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D4530u, 0x5D4538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4538u;
label_5d4538:
    // 0x5d4538: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d4538u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d453c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4540: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D4540u;
    SET_GPR_U32(ctx, 31, 0x5D4548u);
    ctx->pc = 0x5D4544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4540u;
    // 0x5d4544: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D4540u, 0x5D4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4548u;
label_5d4548:
    // 0x5d4548: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5d4548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d454c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d454cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d4550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d4550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d4554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4558: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x5d4558u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5d455c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d455cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d4560: 0xa642001c  sh          $v0, 0x1C($s2)
    ctx->pc = 0x5d4560u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d4564: 0xc14768e  jal         func_51DA38
    ctx->pc = 0x5D4564u;
    SET_GPR_U32(ctx, 31, 0x5D456Cu);
    ctx->pc = 0x5D4568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4564u;
    // 0x5d4568: 0xe6400014  swc1        $f0, 0x14($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA38u, 0x5D4564u, 0x5D456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D456Cu;
label_5d456c:
    // 0x5d456c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d456cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4570: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D4570u;
    SET_GPR_U32(ctx, 31, 0x5D4578u);
    ctx->pc = 0x5D4574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4570u;
    // 0x5d4574: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D4570u, 0x5D4578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4578u;
label_5d4578:
    // 0x5d4578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d457c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5d457cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d4580: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D4580u;
    {
        const bool branch_taken_0x5d4580 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D4584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4580u;
        // 0x5d4584: 0x2483fffe  addiu       $v1, $a0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4580) {
            ctx->pc = 0x5D45A8u;
            goto label_5d45a8;
        }
    }
    ctx->pc = 0x5D4588u;
    // 0x5d4588: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x5d4588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5d458c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D458Cu;
    {
        const bool branch_taken_0x5d458c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5D4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D458Cu;
        // 0x5d4590: 0x38630006  xori        $v1, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d458c) {
            ctx->pc = 0x5D45A0u;
            goto label_5d45a0;
        }
    }
    ctx->pc = 0x5D4594u;
    // 0x5d4594: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5d4594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d4598: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D4598u;
    {
        const bool branch_taken_0x5d4598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4598u;
        // 0x5d459c: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4598) {
            ctx->pc = 0x5D45A4u;
            goto label_5d45a4;
        }
    }
    ctx->pc = 0x5D45A0u;
label_5d45a0:
    // 0x5d45a0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5d45a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5d45a4:
    // 0x5d45a4: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x5d45a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_5d45a8:
    // 0x5d45a8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x5d45a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x5d45ac: 0x10400103  beqz        $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x5D45ACu;
    {
        const bool branch_taken_0x5d45ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D45B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D45ACu;
        // 0x5d45b0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d45ac) {
            ctx->pc = 0x5D49BCu;
            goto label_5d49bc;
        }
    }
    ctx->pc = 0x5D45B4u;
    // 0x5d45b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d45b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d45b8: 0x2442ce90  addiu       $v0, $v0, -0x3170
    ctx->pc = 0x5d45b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954640));
    // 0x5d45bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d45bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d45c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d45c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d45c4: 0x800008  jr          $a0
    ctx->pc = 0x5D45C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D45CCu: goto label_5d45cc;
            case 0x5D47A8u: goto label_5d47a8;
            case 0x5D4868u: goto label_5d4868;
            case 0x5D4990u: goto label_5d4990;
            case 0x5D499Cu: goto label_5d499c;
            case 0x5D49BCu: goto label_5d49bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D45C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D45CCu;
label_5d45cc:
    // 0x5d45cc: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x5d45ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5d45d0: 0x16220047  bne         $s1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5D45D0u;
    {
        const bool branch_taken_0x5d45d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D45D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D45D0u;
        // 0x5d45d4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d45d0) {
            ctx->pc = 0x5D46F0u;
            goto label_5d46f0;
        }
    }
    ctx->pc = 0x5D45D8u;
    // 0x5d45d8: 0xc66201d0  lwc1        $f2, 0x1D0($s3)
    ctx->pc = 0x5d45d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5d45dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d45dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d45e0: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x5d45e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d45e4: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x5d45e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d45e8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x5d45e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d45ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5d45ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d45f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5d45f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d45f4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5d45f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5d45f8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5d45f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5d45fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5d45fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4600: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D4600u;
    SET_GPR_U32(ctx, 31, 0x5D4608u);
    ctx->pc = 0x5D4604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4600u;
    // 0x5d4604: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D4600u, 0x5D4608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4608u;
label_5d4608:
    // 0x5d4608: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D4608u;
    SET_GPR_U32(ctx, 31, 0x5D4610u);
    ctx->pc = 0x5D460Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4608u;
    // 0x5d460c: 0x27b0003c  addiu       $s0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D4608u, 0x5D4610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4610u;
label_5d4610:
    // 0x5d4610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d4610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d4614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4618: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x5D4618u;
    SET_GPR_U32(ctx, 31, 0x5D4620u);
    ctx->pc = 0x5D461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4618u;
    // 0x5d461c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x5D4618u, 0x5D4620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4620u;
label_5d4620:
    // 0x5d4620: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D4620u;
    {
        const bool branch_taken_0x5d4620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4620u;
        // 0x5d4624: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4620) {
            ctx->pc = 0x5D463Cu;
            goto label_5d463c;
        }
    }
    ctx->pc = 0x5D4628u;
    // 0x5d4628: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d4628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d462c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d462cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d4630: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x5d4630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5d4634: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D4634u;
    SET_GPR_U32(ctx, 31, 0x5D463Cu);
    ctx->pc = 0x5D4638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4634u;
    // 0x5d4638: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D4634u, 0x5D463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D463Cu;
label_5d463c:
    // 0x5d463c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D463Cu;
    SET_GPR_U32(ctx, 31, 0x5D4644u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D463Cu, 0x5D4644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4644u;
label_5d4644:
    // 0x5d4644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d4648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d464c: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D464Cu;
    SET_GPR_U32(ctx, 31, 0x5D4654u);
    ctx->pc = 0x5D4650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D464Cu;
    // 0x5d4650: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D464Cu, 0x5D4654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4654u;
label_5d4654:
    // 0x5d4654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d4654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4658: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D4658u;
    {
        const bool branch_taken_0x5d4658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4658u;
        // 0x5d465c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4658) {
            ctx->pc = 0x5D46A4u;
            goto label_5d46a4;
        }
    }
    ctx->pc = 0x5D4660u;
    // 0x5d4660: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D4660u;
    SET_GPR_U32(ctx, 31, 0x5D4668u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D4660u, 0x5D4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4668u;
label_5d4668:
    // 0x5d4668: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x5d4668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5d466c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5d466cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4670: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x5D4670u;
    SET_GPR_U32(ctx, 31, 0x5D4678u);
    ctx->pc = 0x5D4674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4670u;
    // 0x5d4674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x5D4670u, 0x5D4678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4678u;
label_5d4678:
    // 0x5d4678: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D4678u;
    {
        const bool branch_taken_0x5d4678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4678u;
        // 0x5d467c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4678) {
            ctx->pc = 0x5D4694u;
            goto label_5d4694;
        }
    }
    ctx->pc = 0x5D4680u;
    // 0x5d4680: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d4680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d4684: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d4684u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d4688: 0x24050049  addiu       $a1, $zero, 0x49
    ctx->pc = 0x5d4688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x5d468c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D468Cu;
    SET_GPR_U32(ctx, 31, 0x5D4694u);
    ctx->pc = 0x5D4690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D468Cu;
    // 0x5d4690: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D468Cu, 0x5D4694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4694u;
label_5d4694:
    // 0x5d4694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d4694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4698: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D4698u;
    SET_GPR_U32(ctx, 31, 0x5D46A0u);
    ctx->pc = 0x5D469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4698u;
    // 0x5d469c: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D4698u, 0x5D46A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D46A0u;
label_5d46a0:
    // 0x5d46a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d46a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5d46a4:
    // 0x5d46a4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5D46A4u;
    SET_GPR_U32(ctx, 31, 0x5D46ACu);
    ctx->pc = 0x5D46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D46A4u;
    // 0x5d46a8: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5D46A4u, 0x5D46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D46ACu;
label_5d46ac:
    // 0x5d46ac: 0x8e64031c  lw          $a0, 0x31C($s3)
    ctx->pc = 0x5d46acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x5d46b0: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x5d46b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d46b4: 0x90430185  lbu         $v1, 0x185($v0)
    ctx->pc = 0x5d46b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 389)));
    // 0x5d46b8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5d46b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d46bc: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D46BCu;
    {
        const bool branch_taken_0x5d46bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5D46C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D46BCu;
        // 0x5d46c0: 0x3a02b  sltu        $s4, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d46bc) {
            ctx->pc = 0x5D46E0u;
            goto label_5d46e0;
        }
    }
    ctx->pc = 0x5D46C4u;
    // 0x5d46c4: 0xc182720  jal         func_609C80
    ctx->pc = 0x5D46C4u;
    SET_GPR_U32(ctx, 31, 0x5D46CCu);
    ctx->pc = 0x5D46C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D46C4u;
    // 0x5d46c8: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x5D46C4u, 0x5D46CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D46CCu;
label_5d46cc:
    // 0x5d46cc: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x5d46ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x5d46d0: 0xc182762  jal         func_609D88
    ctx->pc = 0x5D46D0u;
    SET_GPR_U32(ctx, 31, 0x5D46D8u);
    ctx->pc = 0x5D46D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D46D0u;
    // 0x5d46d4: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D88u, 0x5D46D0u, 0x5D46D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D46D8u;
label_5d46d8:
    // 0x5d46d8: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x5D46D8u;
    {
        const bool branch_taken_0x5d46d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D46DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D46D8u;
        // 0x5d46dc: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d46d8) {
            ctx->pc = 0x5D49BCu;
            goto label_5d49bc;
        }
    }
    ctx->pc = 0x5D46E0u;
label_5d46e0:
    // 0x5d46e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5d46e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d46e4: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x5d46e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x5d46e8: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x5D46E8u;
    {
        const bool branch_taken_0x5d46e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D46E8u;
        // 0x5d46ec: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d46e8) {
            ctx->pc = 0x5D49BCu;
            goto label_5d49bc;
        }
    }
    ctx->pc = 0x5D46F0u;
label_5d46f0:
    // 0x5d46f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5d46f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d46f4: 0x266701b0  addiu       $a3, $s3, 0x1B0
    ctx->pc = 0x5d46f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5d46f8: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D46F8u;
    SET_GPR_U32(ctx, 31, 0x5D4700u);
    ctx->pc = 0x5D46FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D46F8u;
    // 0x5d46fc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D46F8u, 0x5D4700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4700u;
label_5d4700:
    // 0x5d4700: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x5d4700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5d4704: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D4704u;
    SET_GPR_U32(ctx, 31, 0x5D470Cu);
    ctx->pc = 0x5D4708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4704u;
    // 0x5d4708: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D4704u, 0x5D470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D470Cu;
label_5d470c:
    // 0x5d470c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5d470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5d4710: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D4710u;
    SET_GPR_U32(ctx, 31, 0x5D4718u);
    ctx->pc = 0x5D4714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4710u;
    // 0x5d4714: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D4710u, 0x5D4718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4718u;
label_5d4718:
    // 0x5d4718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d471c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d471cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4720: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D4720u;
    SET_GPR_U32(ctx, 31, 0x5D4728u);
    ctx->pc = 0x5D4724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4720u;
    // 0x5d4724: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D4720u, 0x5D4728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4728u;
label_5d4728:
    // 0x5d4728: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D4728u;
    {
        const bool branch_taken_0x5d4728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4728u;
        // 0x5d472c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4728) {
            ctx->pc = 0x5D4738u;
            goto label_5d4738;
        }
    }
    ctx->pc = 0x5D4730u;
    // 0x5d4730: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D4730u;
    SET_GPR_U32(ctx, 31, 0x5D4738u);
    ctx->pc = 0x5D4734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4730u;
    // 0x5d4734: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D4730u, 0x5D4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4738u;
label_5d4738:
    // 0x5d4738: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x5d4738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x5d473c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5d473cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d4740: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5d4740u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d4744: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D4744u;
    {
        const bool branch_taken_0x5d4744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5D4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4744u;
        // 0x5d4748: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4744) {
            ctx->pc = 0x5D4754u;
            goto label_5d4754;
        }
    }
    ctx->pc = 0x5D474Cu;
    // 0x5d474c: 0xc182720  jal         func_609C80
    ctx->pc = 0x5D474Cu;
    SET_GPR_U32(ctx, 31, 0x5D4754u);
    ctx->pc = 0x5D4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D474Cu;
    // 0x5d4750: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x5D474Cu, 0x5D4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4754u;
label_5d4754:
    // 0x5d4754: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D4754u;
    SET_GPR_U32(ctx, 31, 0x5D475Cu);
    ctx->pc = 0x5D4758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4754u;
    // 0x5d4758: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D4754u, 0x5D475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D475Cu;
label_5d475c:
    // 0x5d475c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d475cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d4760: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D4760u;
    {
        const bool branch_taken_0x5d4760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D4764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4760u;
        // 0x5d4764: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4760) {
            ctx->pc = 0x5D4784u;
            goto label_5d4784;
        }
    }
    ctx->pc = 0x5D4768u;
    // 0x5d4768: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5d4768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5d476c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d476cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4770: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5d4770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4774: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5D4774u;
    SET_GPR_U32(ctx, 31, 0x5D477Cu);
    ctx->pc = 0x5D4778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4774u;
    // 0x5d4778: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5D4774u, 0x5D477Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D477Cu;
label_5d477c:
    // 0x5d477c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D477Cu;
    {
        const bool branch_taken_0x5d477c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d477c) {
            ctx->pc = 0x5D4798u;
            goto label_5d4798;
        }
    }
    ctx->pc = 0x5D4784u;
label_5d4784:
    // 0x5d4784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d4784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4788: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d4788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d478c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5d478cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4790: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5D4790u;
    SET_GPR_U32(ctx, 31, 0x5D4798u);
    ctx->pc = 0x5D4794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4790u;
    // 0x5d4794: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5D4790u, 0x5D4798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4798u;
label_5d4798:
    // 0x5d4798: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x5D4798u;
    SET_GPR_U32(ctx, 31, 0x5D47A0u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x5D4798u, 0x5D47A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D47A0u;
label_5d47a0:
    // 0x5d47a0: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x5D47A0u;
    {
        const bool branch_taken_0x5d47a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D47A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D47A0u;
        // 0x5d47a4: 0x9643001c  lhu         $v1, 0x1C($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d47a0) {
            ctx->pc = 0x5D49C0u;
            goto label_5d49c0;
        }
    }
    ctx->pc = 0x5D47A8u;
label_5d47a8:
    // 0x5d47a8: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5D47A8u;
    SET_GPR_U32(ctx, 31, 0x5D47B0u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5D47A8u, 0x5D47B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D47B0u;
label_5d47b0:
    // 0x5d47b0: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5D47B0u;
    SET_GPR_U32(ctx, 31, 0x5D47B8u);
    ctx->pc = 0x5D47B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D47B0u;
    // 0x5d47b4: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5D47B0u, 0x5D47B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D47B8u;
label_5d47b8:
    // 0x5d47b8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D47B8u;
    {
        const bool branch_taken_0x5d47b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D47BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D47B8u;
        // 0x5d47bc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d47b8) {
            ctx->pc = 0x5D47C8u;
            goto label_5d47c8;
        }
    }
    ctx->pc = 0x5D47C0u;
    // 0x5d47c0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5D47C0u;
    {
        const bool branch_taken_0x5d47c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D47C0u;
        // 0x5d47c4: 0xc66001b0  lwc1        $f0, 0x1B0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d47c0) {
            ctx->pc = 0x5D4838u;
            goto label_5d4838;
        }
    }
    ctx->pc = 0x5D47C8u;
label_5d47c8:
    // 0x5d47c8: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5D47C8u;
    SET_GPR_U32(ctx, 31, 0x5D47D0u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5D47C8u, 0x5D47D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D47D0u;
label_5d47d0:
    // 0x5d47d0: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5d47d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5d47d4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5d47d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5d47d8: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5D47D8u;
    {
        const bool branch_taken_0x5d47d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d47d8) {
            ctx->pc = 0x5D47DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D47D8u;
            // 0x5d47dc: 0xc66001b0  lwc1        $f0, 0x1B0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D4830u;
            goto label_5d4830;
        }
    }
    ctx->pc = 0x5D47E0u;
    // 0x5d47e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d47e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d47e4: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x5D47E4u;
    SET_GPR_U32(ctx, 31, 0x5D47ECu);
    ctx->pc = 0x5D47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D47E4u;
    // 0x5d47e8: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x5D47E4u, 0x5D47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D47ECu;
label_5d47ec:
    // 0x5d47ec: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D47ECu;
    SET_GPR_U32(ctx, 31, 0x5D47F4u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D47ECu, 0x5D47F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D47F4u;
label_5d47f4:
    // 0x5d47f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d47f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d47f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d47f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d47fc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D47FCu;
    SET_GPR_U32(ctx, 31, 0x5D4804u);
    ctx->pc = 0x5D4800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D47FCu;
    // 0x5d4800: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D47FCu, 0x5D4804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4804u;
label_5d4804:
    // 0x5d4804: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x5d4804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d4808: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5d4808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5d480c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5d480cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5d4810: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x5d4810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d4814: 0xa642001c  sh          $v0, 0x1C($s2)
    ctx->pc = 0x5d4814u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d4818: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D4818u;
    SET_GPR_U32(ctx, 31, 0x5D4820u);
    ctx->pc = 0x5D481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4818u;
    // 0x5d481c: 0xe6410014  swc1        $f1, 0x14($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D4818u, 0x5D4820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4820u;
label_5d4820:
    // 0x5d4820: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D4820u;
    SET_GPR_U32(ctx, 31, 0x5D4828u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D4820u, 0x5D4828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4828u;
label_5d4828:
    // 0x5d4828: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x5D4828u;
    {
        const bool branch_taken_0x5d4828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4828u;
        // 0x5d482c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4828) {
            ctx->pc = 0x5D4A80u;
            goto label_5d4a80;
        }
    }
    ctx->pc = 0x5D4830u;
label_5d4830:
    // 0x5d4830: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5d4830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5d4834: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5d4834u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d4838:
    // 0x5d4838: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5d4838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5d483c: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x5d483cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d4840: 0xa642001c  sh          $v0, 0x1C($s2)
    ctx->pc = 0x5d4840u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d4844: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x5d4844u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5d4848: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d4848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d484c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d484cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d4850: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x5d4850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5d4854: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5d4854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4858: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D4858u;
    SET_GPR_U32(ctx, 31, 0x5D4860u);
    ctx->pc = 0x5D485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4858u;
    // 0x5d485c: 0x266701b0  addiu       $a3, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D4858u, 0x5D4860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4860u;
label_5d4860:
    // 0x5d4860: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5D4860u;
    {
        const bool branch_taken_0x5d4860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4860u;
        // 0x5d4864: 0x9643001c  lhu         $v1, 0x1C($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4860) {
            ctx->pc = 0x5D49C0u;
            goto label_5d49c0;
        }
    }
    ctx->pc = 0x5D4868u;
label_5d4868:
    // 0x5d4868: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5D4868u;
    SET_GPR_U32(ctx, 31, 0x5D4870u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5D4868u, 0x5D4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4870u;
label_5d4870:
    // 0x5d4870: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5D4870u;
    SET_GPR_U32(ctx, 31, 0x5D4878u);
    ctx->pc = 0x5D4874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4870u;
    // 0x5d4874: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5D4870u, 0x5D4878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4878u;
label_5d4878:
    // 0x5d4878: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D4878u;
    {
        const bool branch_taken_0x5d4878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4878u;
        // 0x5d487c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4878) {
            ctx->pc = 0x5D488Cu;
            goto label_5d488c;
        }
    }
    ctx->pc = 0x5D4880u;
    // 0x5d4880: 0x267001b0  addiu       $s0, $s3, 0x1B0
    ctx->pc = 0x5d4880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5d4884: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x5D4884u;
    {
        const bool branch_taken_0x5d4884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4884u;
        // 0x5d4888: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4884) {
            ctx->pc = 0x5D4970u;
            goto label_5d4970;
        }
    }
    ctx->pc = 0x5D488Cu;
label_5d488c:
    // 0x5d488c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D488Cu;
    SET_GPR_U32(ctx, 31, 0x5D4894u);
    ctx->pc = 0x5D4890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D488Cu;
    // 0x5d4890: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D488Cu, 0x5D4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4894u;
label_5d4894:
    // 0x5d4894: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D4894u;
    {
        const bool branch_taken_0x5d4894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4894u;
        // 0x5d4898: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4894) {
            ctx->pc = 0x5D48B0u;
            goto label_5d48b0;
        }
    }
    ctx->pc = 0x5D489Cu;
    // 0x5d489c: 0x267001b0  addiu       $s0, $s3, 0x1B0
    ctx->pc = 0x5d489cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5d48a0: 0xc17614a  jal         func_5D8528
    ctx->pc = 0x5D48A0u;
    SET_GPR_U32(ctx, 31, 0x5D48A8u);
    ctx->pc = 0x5D48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D48A0u;
    // 0x5d48a4: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8528u, 0x5D48A0u, 0x5D48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D48A8u;
label_5d48a8:
    // 0x5d48a8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5D48A8u;
    {
        const bool branch_taken_0x5d48a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D48A8u;
        // 0x5d48ac: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d48a8) {
            ctx->pc = 0x5D4978u;
            goto label_5d4978;
        }
    }
    ctx->pc = 0x5D48B0u;
label_5d48b0:
    // 0x5d48b0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D48B0u;
    SET_GPR_U32(ctx, 31, 0x5D48B8u);
    ctx->pc = 0x5D48B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D48B0u;
    // 0x5d48b4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D48B0u, 0x5D48B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D48B8u;
label_5d48b8:
    // 0x5d48b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D48B8u;
    {
        const bool branch_taken_0x5d48b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D48B8u;
        // 0x5d48bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d48b8) {
            ctx->pc = 0x5D48D4u;
            goto label_5d48d4;
        }
    }
    ctx->pc = 0x5D48C0u;
    // 0x5d48c0: 0x267001b0  addiu       $s0, $s3, 0x1B0
    ctx->pc = 0x5d48c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5d48c4: 0xc17614a  jal         func_5D8528
    ctx->pc = 0x5D48C4u;
    SET_GPR_U32(ctx, 31, 0x5D48CCu);
    ctx->pc = 0x5D48C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D48C4u;
    // 0x5d48c8: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8528u, 0x5D48C4u, 0x5D48CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D48CCu;
label_5d48cc:
    // 0x5d48cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5D48CCu;
    {
        const bool branch_taken_0x5d48cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d48cc) {
            ctx->pc = 0x5D4924u;
            goto label_5d4924;
        }
    }
    ctx->pc = 0x5D48D4u;
label_5d48d4:
    // 0x5d48d4: 0x266201b0  addiu       $v0, $s3, 0x1B0
    ctx->pc = 0x5d48d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5d48d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d48d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d48dc: 0xc178268  jal         func_5E09A0
    ctx->pc = 0x5D48DCu;
    SET_GPR_U32(ctx, 31, 0x5D48E4u);
    ctx->pc = 0x5D48E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D48DCu;
    // 0x5d48e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E09A0u, 0x5D48DCu, 0x5D48E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D48E4u;
label_5d48e4:
    // 0x5d48e4: 0xc17828e  jal         func_5E0A38
    ctx->pc = 0x5D48E4u;
    SET_GPR_U32(ctx, 31, 0x5D48ECu);
    ctx->pc = 0x5D48E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D48E4u;
    // 0x5d48e8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A38u, 0x5D48E4u, 0x5D48ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D48ECu;
label_5d48ec:
    // 0x5d48ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D48ECu;
    {
        const bool branch_taken_0x5d48ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D48ECu;
        // 0x5d48f0: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d48ec) {
            ctx->pc = 0x5D4900u;
            goto label_5d4900;
        }
    }
    ctx->pc = 0x5D48F4u;
    // 0x5d48f4: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5d48f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5d48f8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5d48f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d48fc: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x5d48fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
label_5d4900:
    // 0x5d4900: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x5d4900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x5d4904: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5d4904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5d4908: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5d4908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5d490c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d490cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d4910: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d4910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d4914: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5d4914u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d4918: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x5d4918u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x5d491c: 0xa644001c  sh          $a0, 0x1C($s2)
    ctx->pc = 0x5d491cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x5d4920: 0xae450004  sw          $a1, 0x4($s2)
    ctx->pc = 0x5d4920u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 5));
label_5d4924:
    // 0x5d4924: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4924u;
    SET_GPR_U32(ctx, 31, 0x5D492Cu);
    ctx->pc = 0x5D4928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4924u;
    // 0x5d4928: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4924u, 0x5D492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D492Cu;
label_5d492c:
    // 0x5d492c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d492cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d4930: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5D4930u;
    {
        const bool branch_taken_0x5d4930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4930u;
        // 0x5d4934: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4930) {
            ctx->pc = 0x5D4968u;
            goto label_5d4968;
        }
    }
    ctx->pc = 0x5D4938u;
    // 0x5d4938: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x5d4938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d493c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5d493cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5d4940: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d4940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d4944: 0x0  nop
    ctx->pc = 0x5d4944u;
    // NOP
    // 0x5d4948: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d4948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d494c: 0x0  nop
    ctx->pc = 0x5d494cu;
    // NOP
    // 0x5d4950: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5D4950u;
    {
        const bool branch_taken_0x5d4950 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d4950) {
            ctx->pc = 0x5D4968u;
            goto label_5d4968;
        }
    }
    ctx->pc = 0x5D4958u;
    // 0x5d4958: 0x3c01c24c  lui         $at, 0xC24C
    ctx->pc = 0x5d4958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49740 << 16));
    // 0x5d495c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d495cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d4960: 0x0  nop
    ctx->pc = 0x5d4960u;
    // NOP
    // 0x5d4964: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x5d4964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
label_5d4968:
    // 0x5d4968: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D4968u;
    SET_GPR_U32(ctx, 31, 0x5D4970u);
    ctx->pc = 0x5D496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4968u;
    // 0x5d496c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D4968u, 0x5D4970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4970u;
label_5d4970:
    // 0x5d4970: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d4970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d4974: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d4974u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
label_5d4978:
    // 0x5d4978: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d4978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d497c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x5d497cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5d4980: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D4980u;
    SET_GPR_U32(ctx, 31, 0x5D4988u);
    ctx->pc = 0x5D4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4980u;
    // 0x5d4984: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D4980u, 0x5D4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4988u;
label_5d4988:
    // 0x5d4988: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5D4988u;
    {
        const bool branch_taken_0x5d4988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4988u;
        // 0x5d498c: 0x9643001c  lhu         $v1, 0x1C($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4988) {
            ctx->pc = 0x5D49C0u;
            goto label_5d49c0;
        }
    }
    ctx->pc = 0x5D4990u;
label_5d4990:
    // 0x5d4990: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5d4990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5d4994: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5D4994u;
    {
        const bool branch_taken_0x5d4994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4994u;
        // 0x5d4998: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4994) {
            ctx->pc = 0x5D49BCu;
            goto label_5d49bc;
        }
    }
    ctx->pc = 0x5D499Cu;
label_5d499c:
    // 0x5d499c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x5d499cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5d49a0: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x5d49a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5d49a4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D49A4u;
    {
        const bool branch_taken_0x5d49a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d49a4) {
            ctx->pc = 0x5D49A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D49A4u;
            // 0x5d49a8: 0x9643001c  lhu         $v1, 0x1C($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D49C0u;
            goto label_5d49c0;
        }
    }
    ctx->pc = 0x5D49ACu;
    // 0x5d49ac: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D49ACu;
    {
        const bool branch_taken_0x5d49ac = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x5D49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D49ACu;
        // 0x5d49b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d49ac) {
            ctx->pc = 0x5D49BCu;
            goto label_5d49bc;
        }
    }
    ctx->pc = 0x5D49B4u;
    // 0x5d49b4: 0xc17614a  jal         func_5D8528
    ctx->pc = 0x5D49B4u;
    SET_GPR_U32(ctx, 31, 0x5D49BCu);
    ctx->pc = 0x5D49B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D49B4u;
    // 0x5d49b8: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8528u, 0x5D49B4u, 0x5D49BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D49BCu;
label_5d49bc:
    // 0x5d49bc: 0x9643001c  lhu         $v1, 0x1C($s2)
    ctx->pc = 0x5d49bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
label_5d49c0:
    // 0x5d49c0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d49c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d49c4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D49C4u;
    {
        const bool branch_taken_0x5d49c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d49c4) {
            ctx->pc = 0x5D49C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D49C4u;
            // 0x5d49c8: 0x9643001c  lhu         $v1, 0x1C($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D49E4u;
            goto label_5d49e4;
        }
    }
    ctx->pc = 0x5D49CCu;
    // 0x5d49cc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D49CCu;
    SET_GPR_U32(ctx, 31, 0x5D49D4u);
    ctx->pc = 0x5D49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D49CCu;
    // 0x5d49d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D49CCu, 0x5D49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D49D4u;
label_5d49d4:
    // 0x5d49d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D49D4u;
    {
        const bool branch_taken_0x5d49d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D49D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D49D4u;
        // 0x5d49d8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d49d4) {
            ctx->pc = 0x5D49E0u;
            goto label_5d49e0;
        }
    }
    ctx->pc = 0x5D49DCu;
    // 0x5d49dc: 0xa642001c  sh          $v0, 0x1C($s2)
    ctx->pc = 0x5d49dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
label_5d49e0:
    // 0x5d49e0: 0x9643001c  lhu         $v1, 0x1C($s2)
    ctx->pc = 0x5d49e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
label_5d49e4:
    // 0x5d49e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d49e8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D49E8u;
    {
        const bool branch_taken_0x5d49e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d49e8) {
            ctx->pc = 0x5D4A10u;
            goto label_5d4a10;
        }
    }
    ctx->pc = 0x5D49F0u;
    // 0x5d49f0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D49F0u;
    SET_GPR_U32(ctx, 31, 0x5D49F8u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D49F0u, 0x5D49F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D49F8u;
label_5d49f8:
    // 0x5d49f8: 0x9643001c  lhu         $v1, 0x1C($s2)
    ctx->pc = 0x5d49f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5d49fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d4a00: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D4A00u;
    {
        const bool branch_taken_0x5d4a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4A00u;
        // 0x5d4a04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4a00) {
            ctx->pc = 0x5D4A10u;
            goto label_5d4a10;
        }
    }
    ctx->pc = 0x5D4A08u;
    // 0x5d4a08: 0xc155eb6  jal         func_557AD8
    ctx->pc = 0x5D4A08u;
    SET_GPR_U32(ctx, 31, 0x5D4A10u);
    ctx->pc = 0x5D4A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4A08u;
    // 0x5d4a0c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557AD8u, 0x5D4A08u, 0x5D4A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4A10u;
label_5d4a10:
    // 0x5d4a10: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D4A10u;
    {
        const bool branch_taken_0x5d4a10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4a10) {
            ctx->pc = 0x5D4A6Cu;
            goto label_5d4a6c;
        }
    }
    ctx->pc = 0x5D4A18u;
    // 0x5d4a18: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5D4A18u;
    SET_GPR_U32(ctx, 31, 0x5D4A20u);
    ctx->pc = 0x5D4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4A18u;
    // 0x5d4a1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5D4A18u, 0x5D4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4A20u;
label_5d4a20:
    // 0x5d4a20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d4a20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4a24: 0x92620185  lbu         $v0, 0x185($s3)
    ctx->pc = 0x5d4a24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 389)));
    // 0x5d4a28: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D4A28u;
    {
        const bool branch_taken_0x5d4a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4A28u;
        // 0x5d4a2c: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4a28) {
            ctx->pc = 0x5D4A6Cu;
            goto label_5d4a6c;
        }
    }
    ctx->pc = 0x5D4A30u;
    // 0x5d4a30: 0x26700100  addiu       $s0, $s3, 0x100
    ctx->pc = 0x5d4a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    // 0x5d4a34: 0x0  nop
    ctx->pc = 0x5d4a34u;
    // NOP
label_5d4a38:
    // 0x5d4a38: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D4A38u;
    SET_GPR_U32(ctx, 31, 0x5D4A40u);
    ctx->pc = 0x5D4A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4A38u;
    // 0x5d4a3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D4A38u, 0x5D4A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4A40u;
label_5d4a40:
    // 0x5d4a40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d4a40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4a44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5d4a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5d4a48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5d4a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4a4c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D4A4Cu;
    SET_GPR_U32(ctx, 31, 0x5D4A54u);
    ctx->pc = 0x5D4A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4A4Cu;
    // 0x5d4a50: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D4A4Cu, 0x5D4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4A54u;
label_5d4a54:
    // 0x5d4a54: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D4A54u;
    SET_GPR_U32(ctx, 31, 0x5D4A5Cu);
    ctx->pc = 0x5D4A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4A54u;
    // 0x5d4a58: 0xa654001c  sh          $s4, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D4A54u, 0x5D4A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4A5Cu;
label_5d4a5c:
    // 0x5d4a5c: 0x92620185  lbu         $v0, 0x185($s3)
    ctx->pc = 0x5d4a5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 389)));
    // 0x5d4a60: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5d4a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d4a64: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5D4A64u;
    {
        const bool branch_taken_0x5d4a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d4a64) {
            ctx->pc = 0x5D4A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d4a38;
        }
    }
    ctx->pc = 0x5D4A6Cu;
label_5d4a6c:
    // 0x5d4a6c: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D4A6Cu;
    {
        const bool branch_taken_0x5d4a6c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4A6Cu;
        // 0x5d4a70: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4a6c) {
            ctx->pc = 0x5D4A80u;
            goto label_5d4a80;
        }
    }
    ctx->pc = 0x5D4A74u;
    // 0x5d4a74: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D4A74u;
    SET_GPR_U32(ctx, 31, 0x5D4A7Cu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D4A74u, 0x5D4A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4A7Cu;
label_5d4a7c:
    // 0x5d4a7c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5d4a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5d4a80:
    // 0x5d4a80: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5d4a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d4a84: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5d4a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d4a88: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5d4a88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d4a8c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5d4a8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d4a90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5d4a90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d4a94: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5d4a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d4a98: 0x3e00008  jr          $ra
    ctx->pc = 0x5D4A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4A98u;
        // 0x5d4a9c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D4A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D4AA0u;
}
