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

// Function: FUN_004a0430
// Address: 0x4a0430 - 0x4a0520
void FUN_004a0430_0x4a0430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a0430_0x4a0430");
#endif

    switch (ctx->pc) {
        case 0x4a0478u: goto label_4a0478;
        case 0x4a04ccu: goto label_4a04cc;
        case 0x4a04dcu: goto label_4a04dc;
        case 0x4a0508u: goto label_4a0508;
        default: break;
    }

    ctx->pc = 0x4a0430u;

    // 0x4a0430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a0430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a0434: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a0434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a0438: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a043c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a043cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0440: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a0440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a0444: 0x26240208  addiu       $a0, $s1, 0x208
    ctx->pc = 0x4a0444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x4a0448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a0448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a044c: 0x26250218  addiu       $a1, $s1, 0x218
    ctx->pc = 0x4a044cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x4a0450: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x4a0450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a0454: 0xa0a2000c  sb          $v0, 0xC($a1)
    ctx->pc = 0x4a0454u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a0458: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4a0458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a045c: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x4a045cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x4a0460: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4a0460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a0464: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x4a0464u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x4a0468: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x4a0468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a046c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4a046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4a0470: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A0470u;
    SET_GPR_U32(ctx, 31, 0x4A0478u);
    ctx->pc = 0x4A0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0470u;
    // 0x4a0474: 0xe6200218  swc1        $f0, 0x218($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 536), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A0470u, 0x4A0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0478u;
label_4a0478:
    // 0x4a0478: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a0478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a047c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a047cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a0480: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4a0480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4a0484: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4a0484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a0488: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A0488u;
    {
        const bool branch_taken_0x4a0488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0488u;
        // 0x4a048c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0488) {
            ctx->pc = 0x4A04BCu;
            goto label_4a04bc;
        }
    }
    ctx->pc = 0x4A0490u;
    // 0x4a0490: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a0490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a0494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a0494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a0498: 0x2442eba0  addiu       $v0, $v0, -0x1460
    ctx->pc = 0x4a0498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962080));
    // 0x4a049c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a049cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a04a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a04a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a04a4: 0x800008  jr          $a0
    ctx->pc = 0x4A04A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A04ACu: goto label_4a04ac;
            case 0x4A04B4u: goto label_4a04b4;
            case 0x4A04BCu: goto label_4a04bc;
            case 0x4A04C0u: goto label_4a04c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A04A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A04ACu;
label_4a04ac:
    // 0x4a04ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A04ACu;
    {
        const bool branch_taken_0x4a04ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A04ACu;
        // 0x4a04b0: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a04ac) {
            ctx->pc = 0x4A04C0u;
            goto label_4a04c0;
        }
    }
    ctx->pc = 0x4A04B4u;
label_4a04b4:
    // 0x4a04b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A04B4u;
    {
        const bool branch_taken_0x4a04b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A04B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A04B4u;
        // 0x4a04b8: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a04b4) {
            ctx->pc = 0x4A04C0u;
            goto label_4a04c0;
        }
    }
    ctx->pc = 0x4A04BCu;
label_4a04bc:
    // 0x4a04bc: 0x2410004a  addiu       $s0, $zero, 0x4A
    ctx->pc = 0x4a04bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_4a04c0:
    // 0x4a04c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a04c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a04c4: 0xc127e9a  jal         func_49FA68
    ctx->pc = 0x4A04C4u;
    SET_GPR_U32(ctx, 31, 0x4A04CCu);
    ctx->pc = 0x4A04C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A04C4u;
    // 0x4a04c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FA68u, 0x4A04C4u, 0x4A04CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A04CCu;
label_4a04cc:
    // 0x4a04cc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4A04CCu;
    {
        const bool branch_taken_0x4a04cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a04cc) {
            ctx->pc = 0x4A04D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A04CCu;
            // 0x4a04d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A050Cu;
            goto label_4a050c;
        }
    }
    ctx->pc = 0x4A04D4u;
    // 0x4a04d4: 0xc127dde  jal         func_49F778
    ctx->pc = 0x4A04D4u;
    SET_GPR_U32(ctx, 31, 0x4A04DCu);
    ctx->pc = 0x4A04D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A04D4u;
    // 0x4a04d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x4A04D4u, 0x4A04DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A04DCu;
label_4a04dc:
    // 0x4a04dc: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A04DCu;
    {
        const bool branch_taken_0x4a04dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a04dc) {
            ctx->pc = 0x4A04E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A04DCu;
            // 0x4a04e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A050Cu;
            goto label_4a050c;
        }
    }
    ctx->pc = 0x4A04E4u;
    // 0x4a04e4: 0x12500008  beq         $s2, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A04E4u;
    {
        const bool branch_taken_0x4a04e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A04E4u;
        // 0x4a04e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a04e4) {
            ctx->pc = 0x4A0508u;
            goto label_4a0508;
        }
    }
    ctx->pc = 0x4A04ECu;
    // 0x4a04ec: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4a04ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4a04f0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4a04f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4a04f4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4a04f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a04f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a04f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a04fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a04fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0500: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0500u;
    SET_GPR_U32(ctx, 31, 0x4A0508u);
    ctx->pc = 0x4A0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0500u;
    // 0x4a0504: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0500u, 0x4A0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0508u;
label_4a0508:
    // 0x4a0508: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a0508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4a050c:
    // 0x4a050c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a050cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0510: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a0510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0518: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0518u;
        // 0x4a051c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0520u;
}
