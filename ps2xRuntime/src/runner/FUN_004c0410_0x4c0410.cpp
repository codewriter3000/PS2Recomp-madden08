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

// Function: FUN_004c0410
// Address: 0x4c0410 - 0x4c063c
void FUN_004c0410_0x4c0410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0410_0x4c0410");
#endif

    switch (ctx->pc) {
        case 0x4c0450u: goto label_4c0450;
        case 0x4c04d0u: goto label_4c04d0;
        case 0x4c04e0u: goto label_4c04e0;
        case 0x4c0508u: goto label_4c0508;
        case 0x4c0520u: goto label_4c0520;
        case 0x4c053cu: goto label_4c053c;
        case 0x4c055cu: goto label_4c055c;
        case 0x4c0588u: goto label_4c0588;
        case 0x4c05bcu: goto label_4c05bc;
        default: break;
    }

    ctx->pc = 0x4c0410u;

    // 0x4c0410: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4c0410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4c0414: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4c0414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4c0418: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4c0418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4c041c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c041cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0420: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4c0420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4c0424: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4c0424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4c0428: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4c0428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4c042c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c042cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0430: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4c0430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4c0434: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c0434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0438: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c043c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C043Cu;
    {
        const bool branch_taken_0x4c043c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C043Cu;
        // 0x4c0440: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c043c) {
            ctx->pc = 0x4C0458u;
            goto label_4c0458;
        }
    }
    ctx->pc = 0x4C0444u;
    // 0x4c0444: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4c0444u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4c0448: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C0448u;
    {
        const bool branch_taken_0x4c0448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0448u;
        // 0x4c044c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0448) {
            ctx->pc = 0x4C04ACu;
            goto label_4c04ac;
        }
    }
    ctx->pc = 0x4C0450u;
label_4c0450:
    // 0x4c0450: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x4C0450u;
    {
        const bool branch_taken_0x4c0450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0450u;
        // 0x4c0454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0450) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C0458u;
label_4c0458:
    // 0x4c0458: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4c0458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4c045c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C045Cu;
    {
        const bool branch_taken_0x4c045c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C045Cu;
        // 0x4c0460: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c045c) {
            ctx->pc = 0x4C04ACu;
            goto label_4c04ac;
        }
    }
    ctx->pc = 0x4C0464u;
    // 0x4c0464: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4c0464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c0468: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c046c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c046cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c0470: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4c0470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c0474: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c0474u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c0478: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4c0478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c047c: 0x0  nop
    ctx->pc = 0x4c047cu;
    // NOP
    // 0x4c0480: 0x4501fff3  bc1t        . + 4 + (-0xD << 2)
    ctx->pc = 0x4C0480u;
    {
        const bool branch_taken_0x4c0480 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0480u;
        // 0x4c0484: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0480) {
            ctx->pc = 0x4C0450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c0450;
        }
    }
    ctx->pc = 0x4C0488u;
    // 0x4c0488: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x4c0488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c048c: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x4c048cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4c0490: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4c0490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c0494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4c0494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4c0498: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x4c0498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x4c049c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x4c049cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4c04a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c04a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c04a4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4C04A4u;
    {
        const bool branch_taken_0x4c04a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C04A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C04A4u;
        // 0x4c04a8: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c04a4) {
            ctx->pc = 0x4C0614u;
            goto label_4c0614;
        }
    }
    ctx->pc = 0x4C04ACu;
label_4c04ac:
    // 0x4c04ac: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4c04acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c04b0: 0xa2420008  sb          $v0, 0x8($s2)
    ctx->pc = 0x4c04b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c04b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c04b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c04b8: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4c04b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c04bc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4c04bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c04c0: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4c04c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c04c4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4c04c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4c04c8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4C04C8u;
    SET_GPR_U32(ctx, 31, 0x4C04D0u);
    ctx->pc = 0x4C04CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C04C8u;
    // 0x4c04cc: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4C04C8u, 0x4C04D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C04D0u;
label_4c04d0:
    // 0x4c04d0: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4C04D0u;
    {
        const bool branch_taken_0x4c04d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C04D0u;
        // 0x4c04d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c04d0) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C04D8u;
    // 0x4c04d8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4C04D8u;
    SET_GPR_U32(ctx, 31, 0x4C04E0u);
    ctx->pc = 0x4C04DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C04D8u;
    // 0x4c04dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4C04D8u, 0x4C04E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C04E0u;
label_4c04e0:
    // 0x4c04e0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4c04e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c04e4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4c04e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c04e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c04e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c04ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c04ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c04f0: 0x90530001  lbu         $s3, 0x1($v0)
    ctx->pc = 0x4c04f0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4c04f4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4c04f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4c04f8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4c04f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c04fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c04fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0500: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0500u;
    SET_GPR_U32(ctx, 31, 0x4C0508u);
    ctx->pc = 0x4C0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0500u;
    // 0x4c0504: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0500u, 0x4C0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0508u;
label_4c0508:
    // 0x4c0508: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4c0508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c050c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4c050cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c0510: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c0510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c0514: 0x2a400  sll         $s4, $v0, 16
    ctx->pc = 0x4c0514u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4c0518: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C0518u;
    SET_GPR_U32(ctx, 31, 0x4C0520u);
    ctx->pc = 0x4C051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0518u;
    // 0x4c051c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C0518u, 0x4C0520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0520u;
label_4c0520:
    // 0x4c0520: 0x3403b60b  ori         $v1, $zero, 0xB60B
    ctx->pc = 0x4c0520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46603);
    // 0x4c0524: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c0524u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c0528: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x4C0528u;
    {
        const bool branch_taken_0x4c0528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0528u;
        // 0x4c052c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0528) {
            ctx->pc = 0x4C0614u;
            goto label_4c0614;
        }
    }
    ctx->pc = 0x4C0530u;
    // 0x4c0530: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4c0530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c0534: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4C0534u;
    SET_GPR_U32(ctx, 31, 0x4C053Cu);
    ctx->pc = 0x4C0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0534u;
    // 0x4c0538: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4C0534u, 0x4C053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C053Cu;
label_4c053c:
    // 0x4c053c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4C053Cu;
    {
        const bool branch_taken_0x4c053c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C053Cu;
        // 0x4c0540: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c053c) {
            ctx->pc = 0x4C0614u;
            goto label_4c0614;
        }
    }
    ctx->pc = 0x4C0544u;
    // 0x4c0544: 0x8e30032c  lw          $s0, 0x32C($s1)
    ctx->pc = 0x4c0544u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4c0548: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4c0548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c054c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4c054cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0550: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4c0550u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c0554: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4C0554u;
    SET_GPR_U32(ctx, 31, 0x4C055Cu);
    ctx->pc = 0x4C0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0554u;
    // 0x4c0558: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4C0554u, 0x4C055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C055Cu;
label_4c055c:
    // 0x4c055c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4c055cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4c0560: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x4c0560u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4c0564: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x4c0564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4c0568: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x4c0568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c056c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x4c056cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c0570: 0x0  nop
    ctx->pc = 0x4c0570u;
    // NOP
    // 0x4c0574: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0574u;
    {
        const bool branch_taken_0x4c0574 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0574u;
        // 0x4c0578: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0574) {
            ctx->pc = 0x4C058Cu;
            goto label_4c058c;
        }
    }
    ctx->pc = 0x4C057Cu;
    // 0x4c057c: 0x2484004c  addiu       $a0, $a0, 0x4C
    ctx->pc = 0x4c057cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x4c0580: 0xc1ea55a  jal         func_7A9568
    ctx->pc = 0x4C0580u;
    SET_GPR_U32(ctx, 31, 0x4C0588u);
    ctx->pc = 0x4C0584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0580u;
    // 0x4c0584: 0x3405c004  ori         $a1, $zero, 0xC004 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9568u, 0x4C0580u, 0x4C0588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0588u;
label_4c0588:
    // 0x4c0588: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4c0588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4c058c:
    // 0x4c058c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4c058cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c0590: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x4c0590u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c0594: 0x0  nop
    ctx->pc = 0x4c0594u;
    // NOP
    // 0x4c0598: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x4C0598u;
    {
        const bool branch_taken_0x4c0598 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0598u;
        // 0x4c059c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0598) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C05A0u;
    // 0x4c05a0: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x4c05a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x4c05a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c05a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c05a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c05a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c05ac: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4c05acu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4c05b0: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4c05b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4c05b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C05B4u;
    SET_GPR_U32(ctx, 31, 0x4C05BCu);
    ctx->pc = 0x4C05B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C05B4u;
    // 0x4c05b8: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C05B4u, 0x4C05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C05BCu;
label_4c05bc:
    // 0x4c05bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c05bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c05c0: 0x0  nop
    ctx->pc = 0x4c05c0u;
    // NOP
    // 0x4c05c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c05c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c05c8: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4c05c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c05cc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4c05ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4c05d0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4c05d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4c05d4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c05d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c05d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c05d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c05dc: 0x0  nop
    ctx->pc = 0x4c05dcu;
    // NOP
    // 0x4c05e0: 0x0  nop
    ctx->pc = 0x4c05e0u;
    // NOP
    // 0x4c05e4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c05e4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c05e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c05e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c05ec: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x4c05ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x4c05f0: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x4c05f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
    // 0x4c05f4: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c05f8: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x4c05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4c05fc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c05fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c0600: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c0600u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c0604: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C0604u;
    {
        const bool branch_taken_0x4c0604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0604u;
        // 0x4c0608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0604) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C060Cu;
    // 0x4c060c: 0x51023  negu        $v0, $a1
    ctx->pc = 0x4c060cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x4c0610: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c0610u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4c0614:
    // 0x4c0614: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c0618:
    // 0x4c0618: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4c0618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c061c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4c061cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c0620: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4c0620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c0624: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4c0624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0628: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4c0628u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c062c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c062cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0630: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4c0630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c0634: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0634u;
        // 0x4c0638: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C063Cu;
}
