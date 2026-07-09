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

// Function: sub_003E54C0
// Address: 0x3e54c0 - 0x3e5600
void sub_003E54C0_0x3e54c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E54C0_0x3e54c0");
#endif

    switch (ctx->pc) {
        case 0x3e5528u: goto label_3e5528;
        case 0x3e5570u: goto label_3e5570;
        case 0x3e55a8u: goto label_3e55a8;
        case 0x3e55c8u: goto label_3e55c8;
        default: break;
    }

    ctx->pc = 0x3e54c0u;

    // 0x3e54c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3e54c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3e54c4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3e54c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3e54c8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3e54c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3e54cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e54ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e54d0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3e54d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3e54d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e54d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e54d8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3e54d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3e54dc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x3e54dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e54e0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3e54e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x3e54e4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x3e54e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e54e8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3e54e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x3e54ec: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x3e54ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e54f0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3e54f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3e54f4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x3e54f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e54f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3e54f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3e54fc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x3e54fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5500: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3e5500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3e5504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e5504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e5508: 0x12200030  beqz        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x3E5508u;
    {
        const bool branch_taken_0x3e5508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5508u;
        // 0x3e550c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5508) {
            ctx->pc = 0x3E55CCu;
            goto label_3e55cc;
        }
    }
    ctx->pc = 0x3E5510u;
    // 0x3e5510: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3e5510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3e5514: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E5514u;
    {
        const bool branch_taken_0x3e5514 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E5518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5514u;
        // 0x3e5518: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5514) {
            ctx->pc = 0x3E5540u;
            goto label_3e5540;
        }
    }
    ctx->pc = 0x3E551Cu;
    // 0x3e551c: 0x26230014  addiu       $v1, $s1, 0x14
    ctx->pc = 0x3e551cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x3e5520: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3e5520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3e5524: 0x0  nop
    ctx->pc = 0x3e5524u;
    // NOP
label_3e5528:
    // 0x3e5528: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x3e5528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3e552c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E552Cu;
    {
        const bool branch_taken_0x3e552c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E552Cu;
        // 0x3e5530: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e552c) {
            ctx->pc = 0x3E5540u;
            goto label_3e5540;
        }
    }
    ctx->pc = 0x3E5534u;
    // 0x3e5534: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3e5534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e5538: 0x5c40fffb  bgtzl       $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3E5538u;
    {
        const bool branch_taken_0x3e5538 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3e5538) {
            ctx->pc = 0x3E553Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5538u;
            // 0x3e553c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5528;
        }
    }
    ctx->pc = 0x3E5540u;
label_3e5540:
    // 0x3e5540: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3e5540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e5544: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E5544u;
    {
        const bool branch_taken_0x3e5544 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5544u;
        // 0x3e5548: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5544) {
            ctx->pc = 0x3E5554u;
            goto label_3e5554;
        }
    }
    ctx->pc = 0x3E554Cu;
    // 0x3e554c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3E554Cu;
    {
        const bool branch_taken_0x3e554c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E554Cu;
        // 0x3e5550: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e554c) {
            ctx->pc = 0x3E55CCu;
            goto label_3e55cc;
        }
    }
    ctx->pc = 0x3E5554u;
label_3e5554:
    // 0x3e5554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5558: 0x908018  mult        $s0, $a0, $s0
    ctx->pc = 0x3e5558u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3e555c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3e555cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3e5560: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x3e5560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x3e5564: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x3e5564u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x3e5568: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E5568u;
    SET_GPR_U32(ctx, 31, 0x3E5570u);
    ctx->pc = 0x3E556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5568u;
    // 0x3e556c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E5568u, 0x3E5570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5570u;
label_3e5570:
    // 0x3e5570: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e5570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e5574: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x3e5574u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x3e5578: 0xac74001c  sw          $s4, 0x1C($v1)
    ctx->pc = 0x3e5578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 20));
    // 0x3e557c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3e557cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5580: 0xac550020  sw          $s5, 0x20($v0)
    ctx->pc = 0x3e5580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 21));
    // 0x3e5584: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e5584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5588: 0xac930010  sw          $s3, 0x10($a0)
    ctx->pc = 0x3e5588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 19));
    // 0x3e558c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e558cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5590: 0xac760018  sw          $s6, 0x18($v1)
    ctx->pc = 0x3e5590u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 22));
    // 0x3e5594: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x3e5594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5598: 0x24e75180  addiu       $a3, $a3, 0x5180
    ctx->pc = 0x3e5598u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20864));
    // 0x3e559c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3e559cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e55a0: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3E55A0u;
    SET_GPR_U32(ctx, 31, 0x3E55A8u);
    ctx->pc = 0x3E55A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E55A0u;
    // 0x3e55a4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3E55A0u, 0x3E55A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E55A8u;
label_3e55a8:
    // 0x3e55a8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x3e55a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e55ac: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E55ACu;
    {
        const bool branch_taken_0x3e55ac = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3E55B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E55ACu;
        // 0x3e55b0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e55ac) {
            ctx->pc = 0x3E55C8u;
            goto label_3e55c8;
        }
    }
    ctx->pc = 0x3E55B4u;
    // 0x3e55b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e55b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e55b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e55b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e55bc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3e55bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3e55c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E55C0u;
    SET_GPR_U32(ctx, 31, 0x3E55C8u);
    ctx->pc = 0x3E55C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E55C0u;
    // 0x3e55c4: 0x241effea  addiu       $fp, $zero, -0x16 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E55C0u, 0x3E55C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E55C8u;
label_3e55c8:
    // 0x3e55c8: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x3e55c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3e55cc:
    // 0x3e55cc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3e55ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e55d0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3e55d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e55d4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3e55d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e55d8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3e55d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e55dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3e55dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e55e0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3e55e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e55e4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3e55e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e55e8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3e55e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e55ec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3e55ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e55f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e55f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e55f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E55F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E55F4u;
        // 0x3e55f8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E55F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E55FCu;
    // 0x3e55fc: 0x0  nop
    ctx->pc = 0x3e55fcu;
    // NOP
}
