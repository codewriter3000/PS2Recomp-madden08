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

// Function: FUN_0036f448
// Address: 0x36f448 - 0x36f514
void FUN_0036f448_0x36f448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f448_0x36f448");
#endif

    switch (ctx->pc) {
        case 0x36f448u: goto label_36f448;
        case 0x36f44cu: goto label_36f44c;
        case 0x36f450u: goto label_36f450;
        case 0x36f454u: goto label_36f454;
        case 0x36f458u: goto label_36f458;
        case 0x36f45cu: goto label_36f45c;
        case 0x36f460u: goto label_36f460;
        case 0x36f464u: goto label_36f464;
        case 0x36f468u: goto label_36f468;
        case 0x36f46cu: goto label_36f46c;
        case 0x36f470u: goto label_36f470;
        case 0x36f474u: goto label_36f474;
        case 0x36f478u: goto label_36f478;
        case 0x36f47cu: goto label_36f47c;
        case 0x36f480u: goto label_36f480;
        case 0x36f484u: goto label_36f484;
        case 0x36f488u: goto label_36f488;
        case 0x36f48cu: goto label_36f48c;
        case 0x36f490u: goto label_36f490;
        case 0x36f494u: goto label_36f494;
        case 0x36f498u: goto label_36f498;
        case 0x36f49cu: goto label_36f49c;
        case 0x36f4a0u: goto label_36f4a0;
        case 0x36f4a4u: goto label_36f4a4;
        case 0x36f4a8u: goto label_36f4a8;
        case 0x36f4acu: goto label_36f4ac;
        case 0x36f4b0u: goto label_36f4b0;
        case 0x36f4b4u: goto label_36f4b4;
        case 0x36f4b8u: goto label_36f4b8;
        case 0x36f4bcu: goto label_36f4bc;
        case 0x36f4c0u: goto label_36f4c0;
        case 0x36f4c4u: goto label_36f4c4;
        case 0x36f4c8u: goto label_36f4c8;
        case 0x36f4ccu: goto label_36f4cc;
        case 0x36f4d0u: goto label_36f4d0;
        case 0x36f4d4u: goto label_36f4d4;
        case 0x36f4d8u: goto label_36f4d8;
        case 0x36f4dcu: goto label_36f4dc;
        case 0x36f4e0u: goto label_36f4e0;
        case 0x36f4e4u: goto label_36f4e4;
        case 0x36f4e8u: goto label_36f4e8;
        case 0x36f4ecu: goto label_36f4ec;
        case 0x36f4f0u: goto label_36f4f0;
        case 0x36f4f4u: goto label_36f4f4;
        case 0x36f4f8u: goto label_36f4f8;
        case 0x36f4fcu: goto label_36f4fc;
        case 0x36f500u: goto label_36f500;
        case 0x36f504u: goto label_36f504;
        case 0x36f508u: goto label_36f508;
        case 0x36f50cu: goto label_36f50c;
        case 0x36f510u: goto label_36f510;
        default: break;
    }

    ctx->pc = 0x36f448u;

label_36f448:
    // 0x36f448: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36f448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_36f44c:
    // 0x36f44c: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x36f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
label_36f450:
    // 0x36f450: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36f450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_36f454:
    // 0x36f454: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36f454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_36f458:
    // 0x36f458: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36f458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f45c:
    // 0x36f45c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36f460:
    // 0x36f460: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36f460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f464:
    // 0x36f464: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x36f464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_36f468:
    // 0x36f468: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x36f468u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f46c:
    // 0x36f46c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_36f470:
    // 0x36f470: 0x26760008  addiu       $s6, $s3, 0x8
    ctx->pc = 0x36f470u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_36f474:
    // 0x36f474: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36f474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_36f478:
    // 0x36f478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f47c:
    // 0x36f47c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x36f47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_36f480:
    // 0x36f480: 0x8ed5000c  lw          $s5, 0xC($s6)
    ctx->pc = 0x36f480u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_36f484:
    // 0x36f484: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
label_36f488:
    if (ctx->pc == 0x36F488u) {
        ctx->pc = 0x36F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F484u;
        // 0x36f488: 0x46a00b  movn        $s4, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F48Cu;
        goto label_36f48c;
    }
    ctx->pc = 0x36F484u;
    {
        const bool branch_taken_0x36f484 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F484u;
        // 0x36f488: 0x46a00b  movn        $s4, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f484) {
            ctx->pc = 0x36F4ECu;
            goto label_36f4ec;
        }
    }
    ctx->pc = 0x36F48Cu;
label_36f48c:
    // 0x36f48c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x36f48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_36f490:
    // 0x36f490: 0xc117016  jal         func_45C058
label_36f494:
    if (ctx->pc == 0x36F494u) {
        ctx->pc = 0x36F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F490u;
        // 0x36f494: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F498u;
        goto label_36f498;
    }
    ctx->pc = 0x36F490u;
    SET_GPR_U32(ctx, 31, 0x36F498u);
    ctx->pc = 0x36F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F490u;
    // 0x36f494: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x36F490u, 0x36F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F498u;
label_36f498:
    // 0x36f498: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x36f498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f49c:
    // 0x36f49c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x36f49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36f4a0:
    // 0x36f4a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f4a4:
    // 0x36f4a4: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x36f4a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_36f4a8:
    // 0x36f4a8: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x36f4a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f4ac:
    // 0x36f4ac: 0x24520008  addiu       $s2, $v0, 0x8
    ctx->pc = 0x36f4acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36f4b0:
    // 0x36f4b0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x36f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_36f4b4:
    // 0x36f4b4: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x36f4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_36f4b8:
    // 0x36f4b8: 0x40f809  jalr        $v0
label_36f4bc:
    if (ctx->pc == 0x36F4BCu) {
        ctx->pc = 0x36F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4B8u;
        // 0x36f4bc: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4C0u;
        goto label_36f4c0;
    }
    ctx->pc = 0x36F4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36F4C0u);
        ctx->pc = 0x36F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4B8u;
        // 0x36f4bc: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F4B8u, 0x36F4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F4C0u;
label_36f4c0:
    // 0x36f4c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36f4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f4c4:
    // 0x36f4c4: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
label_36f4c8:
    if (ctx->pc == 0x36F4C8u) {
        ctx->pc = 0x36F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4C4u;
        // 0x36f4c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4CCu;
        goto label_36f4cc;
    }
    ctx->pc = 0x36F4C4u;
    {
        const bool branch_taken_0x36f4c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4C4u;
        // 0x36f4c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f4c4) {
            ctx->pc = 0x36F4D0u;
            goto label_36f4d0;
        }
    }
    ctx->pc = 0x36F4CCu;
label_36f4cc:
    // 0x36f4cc: 0x8e860044  lw          $a2, 0x44($s4)
    ctx->pc = 0x36f4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_36f4d0:
    // 0x36f4d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x36f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_36f4d4:
    // 0x36f4d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f4d8:
    // 0x36f4d8: 0x40f809  jalr        $v0
label_36f4dc:
    if (ctx->pc == 0x36F4DCu) {
        ctx->pc = 0x36F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4D8u;
        // 0x36f4dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4E0u;
        goto label_36f4e0;
    }
    ctx->pc = 0x36F4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36F4E0u);
        ctx->pc = 0x36F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4D8u;
        // 0x36f4dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F4D8u, 0x36F4E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F4E0u;
label_36f4e0:
    // 0x36f4e0: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x36f4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_36f4e4:
    // 0x36f4e4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_36f4e8:
    if (ctx->pc == 0x36F4E8u) {
        ctx->pc = 0x36F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4E4u;
        // 0x36f4e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4ECu;
        goto label_36f4ec;
    }
    ctx->pc = 0x36F4E4u;
    {
        const bool branch_taken_0x36f4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4E4u;
        // 0x36f4e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f4e4) {
            ctx->pc = 0x36F490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36f490;
        }
    }
    ctx->pc = 0x36F4ECu;
label_36f4ec:
    // 0x36f4ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36f4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36f4f0:
    // 0x36f4f0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36f4f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36f4f4:
    // 0x36f4f4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36f4f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f4f8:
    // 0x36f4f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36f4f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f4fc:
    // 0x36f4fc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36f4fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f500:
    // 0x36f500: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x36f500u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f504:
    // 0x36f504: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x36f504u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f508:
    // 0x36f508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f50c:
    // 0x36f50c: 0x3e00008  jr          $ra
label_36f510:
    if (ctx->pc == 0x36F510u) {
        ctx->pc = 0x36F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F50Cu;
        // 0x36f510: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F514u;
        goto label_fallthrough_0x36f50c;
    }
    ctx->pc = 0x36F50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F50Cu;
        // 0x36f510: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f50c:
    ctx->pc = 0x36F514u;
}
