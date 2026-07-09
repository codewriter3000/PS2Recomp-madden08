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

// Function: sub_003DA470
// Address: 0x3da470 - 0x3da618
void sub_003DA470_0x3da470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DA470_0x3da470");
#endif

    switch (ctx->pc) {
        case 0x3da4bcu: goto label_3da4bc;
        case 0x3da4d8u: goto label_3da4d8;
        case 0x3da4f0u: goto label_3da4f0;
        case 0x3da4fcu: goto label_3da4fc;
        case 0x3da520u: goto label_3da520;
        case 0x3da53cu: goto label_3da53c;
        case 0x3da55cu: goto label_3da55c;
        case 0x3da57cu: goto label_3da57c;
        case 0x3da584u: goto label_3da584;
        case 0x3da5a4u: goto label_3da5a4;
        case 0x3da5acu: goto label_3da5ac;
        case 0x3da5d0u: goto label_3da5d0;
        default: break;
    }

    ctx->pc = 0x3da470u;

    // 0x3da470: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x3da470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x3da474: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x3da474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x3da478: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x3da478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x3da47c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3da47cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da480: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x3da480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x3da484: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3da484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da488: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3da488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da48c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x3da48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x3da490: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x3da490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x3da494: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x3da494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x3da498: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x3da498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da49c: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x3da49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x3da4a0: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x3da4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x3da4a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3da4a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da4a8: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x3da4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x3da4ac: 0x26160028  addiu       $s6, $s0, 0x28
    ctx->pc = 0x3da4acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x3da4b0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3da4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3da4b4: 0xc0f6910  jal         func_3DA440
    ctx->pc = 0x3DA4B4u;
    SET_GPR_U32(ctx, 31, 0x3DA4BCu);
    ctx->pc = 0x3DA4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA4B4u;
    // 0x3da4b8: 0x261700ac  addiu       $s7, $s0, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA440u, 0x3DA4B4u, 0x3DA4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA4BCu;
label_3da4bc:
    // 0x3da4bc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3da4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3da4c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3da4c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da4c4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3da4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3da4c8: 0x271182a  slt         $v1, $s3, $s1
    ctx->pc = 0x3da4c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3da4cc: 0x24540578  addiu       $s4, $v0, 0x578
    ctx->pc = 0x3da4ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    // 0x3da4d0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3DA4D0u;
    {
        const bool branch_taken_0x3da4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA4D0u;
        // 0x3da4d4: 0x223980a  movz        $s3, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da4d0) {
            ctx->pc = 0x3DA5B4u;
            goto label_3da5b4;
        }
    }
    ctx->pc = 0x3DA4D8u;
label_3da4d8:
    // 0x3da4d8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3da4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3da4dc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3da4dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da4e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3da4e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da4e4: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3da4e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3da4e8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3DA4E8u;
    SET_GPR_U32(ctx, 31, 0x3DA4F0u);
    ctx->pc = 0x3DA4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA4E8u;
    // 0x3da4ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3DA4E8u, 0x3DA4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA4F0u;
label_3da4f0:
    // 0x3da4f0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3da4f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x3da4f4: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3DA4F4u;
    SET_GPR_U32(ctx, 31, 0x3DA4FCu);
    ctx->pc = 0x3DA4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA4F4u;
    // 0x3da4f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3DA4F4u, 0x3DA4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA4FCu;
label_3da4fc:
    // 0x3da4fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3da4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da500: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x3da500u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x3da504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da508: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3da508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3da50c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3da50cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da510: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3da510u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3da514: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3da514u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3da518: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3DA518u;
    SET_GPR_U32(ctx, 31, 0x3DA520u);
    ctx->pc = 0x3DA51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA518u;
    // 0x3da51c: 0x261000d8  addiu       $s0, $s0, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3DA518u, 0x3DA520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA520u;
label_3da520:
    // 0x3da520: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3da520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da528: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3da528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3da52c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3da52cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da530: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3da530u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3da534: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3DA534u;
    SET_GPR_U32(ctx, 31, 0x3DA53Cu);
    ctx->pc = 0x3DA538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA534u;
    // 0x3da538: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3DA534u, 0x3DA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA53Cu;
label_3da53c:
    // 0x3da53c: 0x26d600d8  addiu       $s6, $s6, 0xD8
    ctx->pc = 0x3da53cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 216));
    // 0x3da540: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3da540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da544: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da548: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3da548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3da54c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3da54cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da550: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x3da550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3da554: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3DA554u;
    SET_GPR_U32(ctx, 31, 0x3DA55Cu);
    ctx->pc = 0x3DA558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA554u;
    // 0x3da558: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3DA554u, 0x3DA55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA55Cu;
label_3da55c:
    // 0x3da55c: 0x26f700d8  addiu       $s7, $s7, 0xD8
    ctx->pc = 0x3da55cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 216));
    // 0x3da560: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3da560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da564: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3da564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3da568: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3da568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da56c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x3da56cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3da570: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3da570u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3da574: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3DA574u;
    SET_GPR_U32(ctx, 31, 0x3DA57Cu);
    ctx->pc = 0x3DA578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA574u;
    // 0x3da578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3DA574u, 0x3DA57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA57Cu;
label_3da57c:
    // 0x3da57c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3DA57Cu;
    SET_GPR_U32(ctx, 31, 0x3DA584u);
    ctx->pc = 0x3DA580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA57Cu;
    // 0x3da580: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3DA57Cu, 0x3DA584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA584u;
label_3da584:
    // 0x3da584: 0xae4200d0  sw          $v0, 0xD0($s2)
    ctx->pc = 0x3da584u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 2));
    // 0x3da588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da58c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3da58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da590: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3da590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3da594: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3da594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da598: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x3da598u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3da59c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3DA59Cu;
    SET_GPR_U32(ctx, 31, 0x3DA5A4u);
    ctx->pc = 0x3DA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA59Cu;
    // 0x3da5a0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3DA59Cu, 0x3DA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA5A4u;
label_3da5a4:
    // 0x3da5a4: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3DA5A4u;
    SET_GPR_U32(ctx, 31, 0x3DA5ACu);
    ctx->pc = 0x3DA5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA5A4u;
    // 0x3da5a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3DA5A4u, 0x3DA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA5ACu;
label_3da5ac:
    // 0x3da5ac: 0xae4200d4  sw          $v0, 0xD4($s2)
    ctx->pc = 0x3da5acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    // 0x3da5b0: 0x265200d8  addiu       $s2, $s2, 0xD8
    ctx->pc = 0x3da5b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
label_3da5b4:
    // 0x3da5b4: 0x2b3102a  slt         $v0, $s5, $s3
    ctx->pc = 0x3da5b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3da5b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DA5B8u;
    {
        const bool branch_taken_0x3da5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA5B8u;
        // 0x3da5bc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da5b8) {
            ctx->pc = 0x3DA5E0u;
            goto label_3da5e0;
        }
    }
    ctx->pc = 0x3DA5C0u;
    // 0x3da5c0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3da5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da5c4: 0x24450570  addiu       $a1, $v0, 0x570
    ctx->pc = 0x3da5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1392));
    // 0x3da5c8: 0xc0f72ce  jal         func_3DCB38
    ctx->pc = 0x3DA5C8u;
    SET_GPR_U32(ctx, 31, 0x3DA5D0u);
    ctx->pc = 0x3DA5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA5C8u;
    // 0x3da5cc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3DA5C8u, 0x3DA5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA5D0u;
label_3da5d0:
    // 0x3da5d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3da5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da5d4: 0x1620ffc0  bnez        $s1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x3DA5D4u;
    {
        const bool branch_taken_0x3da5d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA5D4u;
        // 0x3da5d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da5d4) {
            ctx->pc = 0x3DA4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3da4d8;
        }
    }
    ctx->pc = 0x3DA5DCu;
    // 0x3da5dc: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x3da5dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3da5e0:
    // 0x3da5e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3da5e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da5e4: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x3da5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x3da5e8: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x3da5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3da5ec: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x3da5ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3da5f0: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x3da5f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3da5f4: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x3da5f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3da5f8: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x3da5f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3da5fc: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x3da5fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3da600: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x3da600u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3da604: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x3da604u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3da608: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3da608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3da60c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA60Cu;
        // 0x3da610: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA614u;
    // 0x3da614: 0x0  nop
    ctx->pc = 0x3da614u;
    // NOP
}
