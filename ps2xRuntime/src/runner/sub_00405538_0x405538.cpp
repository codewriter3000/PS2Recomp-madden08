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

// Function: sub_00405538
// Address: 0x405538 - 0x405728
void sub_00405538_0x405538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405538_0x405538");
#endif

    switch (ctx->pc) {
        case 0x405574u: goto label_405574;
        case 0x405594u: goto label_405594;
        case 0x4055b0u: goto label_4055b0;
        case 0x4055c4u: goto label_4055c4;
        case 0x4055e0u: goto label_4055e0;
        case 0x405600u: goto label_405600;
        case 0x405624u: goto label_405624;
        case 0x405640u: goto label_405640;
        case 0x405654u: goto label_405654;
        case 0x405668u: goto label_405668;
        case 0x405680u: goto label_405680;
        case 0x405698u: goto label_405698;
        case 0x4056acu: goto label_4056ac;
        case 0x4056c0u: goto label_4056c0;
        case 0x4056d4u: goto label_4056d4;
        case 0x4056e8u: goto label_4056e8;
        case 0x4056f4u: goto label_4056f4;
        default: break;
    }

    ctx->pc = 0x405538u;

    // 0x405538: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x405538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x40553c: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x40553cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x405540: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x405540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x405544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x405544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405548: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x405548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x40554c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x40554cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x405550: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x405550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x405554: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x405554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x405558: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x405558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x40555c: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x40555cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x405560: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x405560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x405564: 0x26370744  addiu       $s7, $s1, 0x744
    ctx->pc = 0x405564u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 1860));
    // 0x405568: 0xae25096c  sw          $a1, 0x96C($s1)
    ctx->pc = 0x405568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2412), GPR_U32(ctx, 5));
    // 0x40556c: 0xc100d16  jal         func_403458
    ctx->pc = 0x40556Cu;
    SET_GPR_U32(ctx, 31, 0x405574u);
    ctx->pc = 0x405570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40556Cu;
    // 0x405570: 0xae260968  sw          $a2, 0x968($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2408), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403458u, 0x40556Cu, 0x405574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405574u;
label_405574:
    // 0x405574: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x405574u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x405578: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40557c: 0x26b532e8  addiu       $s5, $s5, 0x32E8
    ctx->pc = 0x40557cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 13032));
    // 0x405580: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405580u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405584: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x405584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405588: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x405588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40558c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40558Cu;
    SET_GPR_U32(ctx, 31, 0x405594u);
    ctx->pc = 0x405590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40558Cu;
    // 0x405590: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40558Cu, 0x405594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405594u;
label_405594:
    // 0x405594: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x405594u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x405598: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40559c: 0x26d632d0  addiu       $s6, $s6, 0x32D0
    ctx->pc = 0x40559cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 13008));
    // 0x4055a0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x4055a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4055a4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4055a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055a8: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x4055A8u;
    SET_GPR_U32(ctx, 31, 0x4055B0u);
    ctx->pc = 0x4055ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4055A8u;
    // 0x4055ac: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x4055A8u, 0x4055B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4055B0u;
label_4055b0:
    // 0x4055b0: 0x3c054550  lui         $a1, 0x4550
    ctx->pc = 0x4055b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17744 << 16));
    // 0x4055b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4055b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4055b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055bc: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x4055BCu;
    SET_GPR_U32(ctx, 31, 0x4055C4u);
    ctx->pc = 0x4055C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4055BCu;
    // 0x4055c0: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x4055BCu, 0x4055C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4055C4u;
label_4055c4:
    // 0x4055c4: 0xae200d94  sw          $zero, 0xD94($s1)
    ctx->pc = 0x4055c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3476), GPR_U32(ctx, 0));
    // 0x4055c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4055c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4055ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4055d0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4055d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055d4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4055d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055d8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4055D8u;
    SET_GPR_U32(ctx, 31, 0x4055E0u);
    ctx->pc = 0x4055DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4055D8u;
    // 0x4055dc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4055D8u, 0x4055E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4055E0u;
label_4055e0:
    // 0x4055e0: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x4055e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x4055e4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4055e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4055e8: 0x26943338  addiu       $s4, $s4, 0x3338
    ctx->pc = 0x4055e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 13112));
    // 0x4055ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4055ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4055f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4055f4: 0x24e73188  addiu       $a3, $a3, 0x3188
    ctx->pc = 0x4055f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12680));
    // 0x4055f8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4055F8u;
    SET_GPR_U32(ctx, 31, 0x405600u);
    ctx->pc = 0x4055FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4055F8u;
    // 0x4055fc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4055F8u, 0x405600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405600u;
label_405600:
    // 0x405600: 0x3c130010  lui         $s3, 0x10
    ctx->pc = 0x405600u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16 << 16));
    // 0x405604: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x405604u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x405608: 0x261031a0  addiu       $s0, $s0, 0x31A0
    ctx->pc = 0x405608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12704));
    // 0x40560c: 0x267332f8  addiu       $s3, $s3, 0x32F8
    ctx->pc = 0x40560cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 13048));
    // 0x405610: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405614: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x405614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405618: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x405618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40561c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40561Cu;
    SET_GPR_U32(ctx, 31, 0x405624u);
    ctx->pc = 0x405620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40561Cu;
    // 0x405620: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40561Cu, 0x405624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405624u;
label_405624:
    // 0x405624: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x405624u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x405628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40562c: 0x26523340  addiu       $s2, $s2, 0x3340
    ctx->pc = 0x40562cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 13120));
    // 0x405630: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x405630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405634: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x405634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405638: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405638u;
    SET_GPR_U32(ctx, 31, 0x405640u);
    ctx->pc = 0x40563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405638u;
    // 0x40563c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405638u, 0x405640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405640u;
label_405640:
    // 0x405640: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405644: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x405644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x405648: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x405648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40564c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x40564Cu;
    SET_GPR_U32(ctx, 31, 0x405654u);
    ctx->pc = 0x405650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40564Cu;
    // 0x405650: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x40564Cu, 0x405654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405654u;
label_405654:
    // 0x405654: 0x3c055247  lui         $a1, 0x5247
    ctx->pc = 0x405654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21063 << 16));
    // 0x405658: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x405658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40565c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405660: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405660u;
    SET_GPR_U32(ctx, 31, 0x405668u);
    ctx->pc = 0x405664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405660u;
    // 0x405664: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405660u, 0x405668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405668u;
label_405668:
    // 0x405668: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40566c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x40566cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405670: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x405670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405674: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x405674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405678: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405678u;
    SET_GPR_U32(ctx, 31, 0x405680u);
    ctx->pc = 0x40567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405678u;
    // 0x40567c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405678u, 0x405680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405680u;
label_405680:
    // 0x405680: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x405680u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x405684: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405688: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x405688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40568c: 0x24e73348  addiu       $a3, $a3, 0x3348
    ctx->pc = 0x40568cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13128));
    // 0x405690: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405690u;
    SET_GPR_U32(ctx, 31, 0x405698u);
    ctx->pc = 0x405694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405690u;
    // 0x405694: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405690u, 0x405698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405698u;
label_405698:
    // 0x405698: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40569c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x40569cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4056a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056a4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4056A4u;
    SET_GPR_U32(ctx, 31, 0x4056ACu);
    ctx->pc = 0x4056A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4056A4u;
    // 0x4056a8: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4056A4u, 0x4056ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4056ACu;
label_4056ac:
    // 0x4056ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4056acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4056b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4056b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056b8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4056B8u;
    SET_GPR_U32(ctx, 31, 0x4056C0u);
    ctx->pc = 0x4056BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4056B8u;
    // 0x4056bc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4056B8u, 0x4056C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4056C0u;
label_4056c0:
    // 0x4056c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4056c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056c4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x4056c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4056c8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4056c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056cc: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x4056CCu;
    SET_GPR_U32(ctx, 31, 0x4056D4u);
    ctx->pc = 0x4056D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4056CCu;
    // 0x4056d0: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x4056CCu, 0x4056D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4056D4u;
label_4056d4:
    // 0x4056d4: 0x3c055247  lui         $a1, 0x5247
    ctx->pc = 0x4056d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21063 << 16));
    // 0x4056d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4056d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4056dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4056e0: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x4056E0u;
    SET_GPR_U32(ctx, 31, 0x4056E8u);
    ctx->pc = 0x4056E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4056E0u;
    // 0x4056e4: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x4056E0u, 0x4056E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4056E8u;
label_4056e8:
    // 0x4056e8: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x4056e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
    // 0x4056ec: 0xc0f6b0e  jal         func_3DAC38
    ctx->pc = 0x4056ECu;
    SET_GPR_U32(ctx, 31, 0x4056F4u);
    ctx->pc = 0x4056F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4056ECu;
    // 0x4056f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x4056ECu, 0x4056F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4056F4u;
label_4056f4:
    // 0x4056f4: 0x8e22095c  lw          $v0, 0x95C($s1)
    ctx->pc = 0x4056f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
    // 0x4056f8: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x4056f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4056fc: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x4056fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x405700: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x405700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x405704: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x405704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x405708: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x405708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x40570c: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x40570cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x405710: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x405710u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x405714: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x405714u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x405718: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x405718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x40571c: 0x3e00008  jr          $ra
    ctx->pc = 0x40571Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40571Cu;
        // 0x405720: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40571Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405724u;
    // 0x405724: 0x0  nop
    ctx->pc = 0x405724u;
    // NOP
}
