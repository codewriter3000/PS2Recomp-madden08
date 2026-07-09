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

// Function: sub_004EB138
// Address: 0x4eb138 - 0x4eb270
void sub_004EB138_0x4eb138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EB138_0x4eb138");
#endif

    switch (ctx->pc) {
        case 0x4eb160u: goto label_4eb160;
        case 0x4eb170u: goto label_4eb170;
        case 0x4eb17cu: goto label_4eb17c;
        case 0x4eb1a0u: goto label_4eb1a0;
        case 0x4eb1d0u: goto label_4eb1d0;
        case 0x4eb1e4u: goto label_4eb1e4;
        case 0x4eb1f4u: goto label_4eb1f4;
        case 0x4eb200u: goto label_4eb200;
        case 0x4eb224u: goto label_4eb224;
        case 0x4eb23cu: goto label_4eb23c;
        default: break;
    }

    ctx->pc = 0x4eb138u;

    // 0x4eb138: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4eb138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4eb13c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4eb13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4eb140: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4eb140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4eb144: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4eb144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb148: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4eb148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4eb14c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4eb14cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb150: 0x1200003f  beqz        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4EB150u;
    {
        const bool branch_taken_0x4eb150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB150u;
        // 0x4eb154: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb150) {
            ctx->pc = 0x4EB250u;
            goto label_4eb250;
        }
    }
    ctx->pc = 0x4EB158u;
    // 0x4eb158: 0xc123d14  jal         func_48F450
    ctx->pc = 0x4EB158u;
    SET_GPR_U32(ctx, 31, 0x4EB160u);
    ctx->pc = 0x4EB15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB158u;
    // 0x4eb15c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F450u, 0x4EB158u, 0x4EB160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB160u;
label_4eb160:
    // 0x4eb160: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4EB160u;
    {
        const bool branch_taken_0x4eb160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB160u;
        // 0x4eb164: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb160) {
            ctx->pc = 0x4EB254u;
            goto label_4eb254;
        }
    }
    ctx->pc = 0x4EB168u;
    // 0x4eb168: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EB168u;
    SET_GPR_U32(ctx, 31, 0x4EB170u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EB168u, 0x4EB170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB170u;
label_4eb170:
    // 0x4eb170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eb170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb174: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4EB174u;
    SET_GPR_U32(ctx, 31, 0x4EB17Cu);
    ctx->pc = 0x4EB178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB174u;
    // 0x4eb178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4EB174u, 0x4EB17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB17Cu;
label_4eb17c:
    // 0x4eb17c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4eb17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb180: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x4EB180u;
    {
        const bool branch_taken_0x4eb180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB180u;
        // 0x4eb184: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb180) {
            ctx->pc = 0x4EB254u;
            goto label_4eb254;
        }
    }
    ctx->pc = 0x4EB188u;
    // 0x4eb188: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4eb188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4eb18c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4eb18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4eb190: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB190u;
    {
        const bool branch_taken_0x4eb190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB190u;
        // 0x4eb194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb190) {
            ctx->pc = 0x4EB1A8u;
            goto label_4eb1a8;
        }
    }
    ctx->pc = 0x4EB198u;
    // 0x4eb198: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4EB198u;
    SET_GPR_U32(ctx, 31, 0x4EB1A0u);
    ctx->pc = 0x4EB19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB198u;
    // 0x4eb19c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4EB198u, 0x4EB1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB1A0u;
label_4eb1a0:
    // 0x4eb1a0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x4EB1A0u;
    {
        const bool branch_taken_0x4eb1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB1A0u;
        // 0x4eb1a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb1a0) {
            ctx->pc = 0x4EB254u;
            goto label_4eb254;
        }
    }
    ctx->pc = 0x4EB1A8u;
label_4eb1a8:
    // 0x4eb1a8: 0x9202017f  lbu         $v0, 0x17F($s0)
    ctx->pc = 0x4eb1a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 383)));
    // 0x4eb1ac: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4EB1ACu;
    {
        const bool branch_taken_0x4eb1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB1ACu;
        // 0x4eb1b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb1ac) {
            ctx->pc = 0x4EB250u;
            goto label_4eb250;
        }
    }
    ctx->pc = 0x4EB1B4u;
    // 0x4eb1b4: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x4eb1b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4eb1b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb1bc: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x4eb1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x4eb1c0: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4eb1c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4eb1c4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4eb1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4eb1c8: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4EB1C8u;
    SET_GPR_U32(ctx, 31, 0x4EB1D0u);
    ctx->pc = 0x4EB1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB1C8u;
    // 0x4eb1cc: 0x27a80080  addiu       $t0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4EB1C8u, 0x4EB1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB1D0u;
label_4eb1d0:
    // 0x4eb1d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4eb1d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb1d4: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4EB1D4u;
    {
        const bool branch_taken_0x4eb1d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB1D4u;
        // 0x4eb1d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb1d4) {
            ctx->pc = 0x4EB254u;
            goto label_4eb254;
        }
    }
    ctx->pc = 0x4EB1DCu;
    // 0x4eb1dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EB1DCu;
    SET_GPR_U32(ctx, 31, 0x4EB1E4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EB1DCu, 0x4EB1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB1E4u;
label_4eb1e4:
    // 0x4eb1e4: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x4eb1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x4eb1e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eb1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb1ec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EB1ECu;
    SET_GPR_U32(ctx, 31, 0x4EB1F4u);
    ctx->pc = 0x4EB1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB1ECu;
    // 0x4eb1f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EB1ECu, 0x4EB1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB1F4u;
label_4eb1f4:
    // 0x4eb1f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4eb1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb1f8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4EB1F8u;
    SET_GPR_U32(ctx, 31, 0x4EB200u);
    ctx->pc = 0x4EB1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB1F8u;
    // 0x4eb1fc: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4EB1F8u, 0x4EB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB200u;
label_4eb200:
    // 0x4eb200: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4eb200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4eb204: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eb204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eb208: 0x0  nop
    ctx->pc = 0x4eb208u;
    // NOP
    // 0x4eb20c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4eb20cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eb210: 0x0  nop
    ctx->pc = 0x4eb210u;
    // NOP
    // 0x4eb214: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4EB214u;
    {
        const bool branch_taken_0x4eb214 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB214u;
        // 0x4eb218: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb214) {
            ctx->pc = 0x4EB254u;
            goto label_4eb254;
        }
    }
    ctx->pc = 0x4EB21Cu;
    // 0x4eb21c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EB21Cu;
    SET_GPR_U32(ctx, 31, 0x4EB224u);
    ctx->pc = 0x4EB220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB21Cu;
    // 0x4eb220: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EB21Cu, 0x4EB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB224u;
label_4eb224:
    // 0x4eb224: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4eb224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4eb228: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x4eb228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x4eb22c: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EB22Cu;
    {
        const bool branch_taken_0x4eb22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4eb22c) {
            ctx->pc = 0x4EB230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB22Cu;
            // 0x4eb230: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB250u;
            goto label_4eb250;
        }
    }
    ctx->pc = 0x4EB234u;
    // 0x4eb234: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EB234u;
    SET_GPR_U32(ctx, 31, 0x4EB23Cu);
    ctx->pc = 0x4EB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB234u;
    // 0x4eb238: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EB234u, 0x4EB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB23Cu;
label_4eb23c:
    // 0x4eb23c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4eb23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4eb240: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x4eb240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x4eb244: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EB244u;
    {
        const bool branch_taken_0x4eb244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB244u;
        // 0x4eb248: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb244) {
            ctx->pc = 0x4EB254u;
            goto label_4eb254;
        }
    }
    ctx->pc = 0x4EB24Cu;
    // 0x4eb24c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4eb24cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4eb250:
    // 0x4eb250: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4eb250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4eb254:
    // 0x4eb254: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4eb254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4eb258: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4eb258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4eb25c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4eb25cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4eb260: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4eb260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4eb264: 0x3e00008  jr          $ra
    ctx->pc = 0x4EB264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB264u;
        // 0x4eb268: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EB26Cu;
    // 0x4eb26c: 0x0  nop
    ctx->pc = 0x4eb26cu;
    // NOP
}
