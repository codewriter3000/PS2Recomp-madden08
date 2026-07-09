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

// Function: sub_00721930
// Address: 0x721930 - 0x721bf0
void sub_00721930_0x721930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00721930_0x721930");
#endif

    switch (ctx->pc) {
        case 0x72194cu: goto label_72194c;
        case 0x721960u: goto label_721960;
        case 0x721978u: goto label_721978;
        case 0x72198cu: goto label_72198c;
        case 0x721998u: goto label_721998;
        case 0x7219acu: goto label_7219ac;
        case 0x7219b8u: goto label_7219b8;
        case 0x7219ccu: goto label_7219cc;
        case 0x7219e0u: goto label_7219e0;
        case 0x7219f4u: goto label_7219f4;
        case 0x721a00u: goto label_721a00;
        case 0x721a14u: goto label_721a14;
        case 0x721a20u: goto label_721a20;
        case 0x721a34u: goto label_721a34;
        case 0x721a48u: goto label_721a48;
        case 0x721a5cu: goto label_721a5c;
        case 0x721a68u: goto label_721a68;
        case 0x721a7cu: goto label_721a7c;
        case 0x721a8cu: goto label_721a8c;
        case 0x721a98u: goto label_721a98;
        case 0x721aa8u: goto label_721aa8;
        case 0x721abcu: goto label_721abc;
        case 0x721accu: goto label_721acc;
        case 0x721ae0u: goto label_721ae0;
        case 0x721af0u: goto label_721af0;
        case 0x721b04u: goto label_721b04;
        case 0x721b14u: goto label_721b14;
        case 0x721b28u: goto label_721b28;
        case 0x721b34u: goto label_721b34;
        case 0x721b48u: goto label_721b48;
        case 0x721b54u: goto label_721b54;
        case 0x721b68u: goto label_721b68;
        case 0x721b74u: goto label_721b74;
        case 0x721b88u: goto label_721b88;
        case 0x721b94u: goto label_721b94;
        case 0x721ba8u: goto label_721ba8;
        case 0x721bb4u: goto label_721bb4;
        case 0x721bc8u: goto label_721bc8;
        default: break;
    }

    ctx->pc = 0x721930u;

    // 0x721930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x721930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x721934: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x721934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x721938: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x721938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72193c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x72193cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x721940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x721940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x721944: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721944u;
    SET_GPR_U32(ctx, 31, 0x72194Cu);
    ctx->pc = 0x721948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721944u;
    // 0x721948: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721944u, 0x72194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72194Cu;
label_72194c:
    // 0x72194c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x72194cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721950: 0x24040b94  addiu       $a0, $zero, 0xB94
    ctx->pc = 0x721950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2964));
    // 0x721954: 0x240510fa  addiu       $a1, $zero, 0x10FA
    ctx->pc = 0x721954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4346));
    // 0x721958: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721958u;
    SET_GPR_U32(ctx, 31, 0x721960u);
    ctx->pc = 0x72195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721958u;
    // 0x72195c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721958u, 0x721960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721960u;
label_721960:
    // 0x721960: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x721960u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721964: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x721964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x721968: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x721968u;
    {
        const bool branch_taken_0x721968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x721968) {
            ctx->pc = 0x72196Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x721968u;
            // 0x72196c: 0xaf835508  sw          $v1, 0x5508($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21768), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721970u;
            goto label_721970;
        }
    }
    ctx->pc = 0x721970u;
label_721970:
    // 0x721970: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721970u;
    SET_GPR_U32(ctx, 31, 0x721978u);
    ctx->pc = 0x721974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721970u;
    // 0x721974: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721970u, 0x721978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721978u;
label_721978:
    // 0x721978: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72197c: 0x24051153  addiu       $a1, $zero, 0x1153
    ctx->pc = 0x72197cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4435));
    // 0x721980: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x721980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721984: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721984u;
    SET_GPR_U32(ctx, 31, 0x72198Cu);
    ctx->pc = 0x721988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721984u;
    // 0x721988: 0x24040bed  addiu       $a0, $zero, 0xBED (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3053));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721984u, 0x72198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72198Cu;
label_72198c:
    // 0x72198c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72198cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721990: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721990u;
    SET_GPR_U32(ctx, 31, 0x721998u);
    ctx->pc = 0x721994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721990u;
    // 0x721994: 0xaf825510  sw          $v0, 0x5510($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21776), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721990u, 0x721998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721998u;
label_721998:
    // 0x721998: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72199c: 0x240510fa  addiu       $a1, $zero, 0x10FA
    ctx->pc = 0x72199cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4346));
    // 0x7219a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7219a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7219a4: 0xc1c8466  jal         func_721198
    ctx->pc = 0x7219A4u;
    SET_GPR_U32(ctx, 31, 0x7219ACu);
    ctx->pc = 0x7219A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7219A4u;
    // 0x7219a8: 0x24040b94  addiu       $a0, $zero, 0xB94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x7219A4u, 0x7219ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7219ACu;
label_7219ac:
    // 0x7219ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7219acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7219b0: 0xc1c3d60  jal         func_70F580
    ctx->pc = 0x7219B0u;
    SET_GPR_U32(ctx, 31, 0x7219B8u);
    ctx->pc = 0x7219B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7219B0u;
    // 0x7219b4: 0xa7825518  sh          $v0, 0x5518($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 21784), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x7219B0u, 0x7219B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7219B8u;
label_7219b8:
    // 0x7219b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7219b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7219bc: 0x24051185  addiu       $a1, $zero, 0x1185
    ctx->pc = 0x7219bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4485));
    // 0x7219c0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7219c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7219c4: 0xc1c844a  jal         func_721128
    ctx->pc = 0x7219C4u;
    SET_GPR_U32(ctx, 31, 0x7219CCu);
    ctx->pc = 0x7219C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7219C4u;
    // 0x7219c8: 0x24040c1f  addiu       $a0, $zero, 0xC1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x7219C4u, 0x7219CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7219CCu;
label_7219cc:
    // 0x7219cc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7219ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7219d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7219d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7219d4: 0x247298b0  addiu       $s2, $v1, -0x6750
    ctx->pc = 0x7219d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x7219d8: 0xc1c3d50  jal         func_70F540
    ctx->pc = 0x7219D8u;
    SET_GPR_U32(ctx, 31, 0x7219E0u);
    ctx->pc = 0x7219DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7219D8u;
    // 0x7219dc: 0xac6298b0  sw          $v0, -0x6750($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294940848), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F540u, 0x7219D8u, 0x7219E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7219E0u;
label_7219e0:
    // 0x7219e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7219e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7219e4: 0x240511f7  addiu       $a1, $zero, 0x11F7
    ctx->pc = 0x7219e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4599));
    // 0x7219e8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x7219e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7219ec: 0xc1c844a  jal         func_721128
    ctx->pc = 0x7219ECu;
    SET_GPR_U32(ctx, 31, 0x7219F4u);
    ctx->pc = 0x7219F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7219ECu;
    // 0x7219f0: 0x24040c91  addiu       $a0, $zero, 0xC91 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x7219ECu, 0x7219F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7219F4u;
label_7219f4:
    // 0x7219f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7219f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7219f8: 0xc1c3d40  jal         func_70F500
    ctx->pc = 0x7219F8u;
    SET_GPR_U32(ctx, 31, 0x721A00u);
    ctx->pc = 0x7219FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7219F8u;
    // 0x7219fc: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F500u, 0x7219F8u, 0x721A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A00u;
label_721a00:
    // 0x721a00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721a04: 0x24051b62  addiu       $a1, $zero, 0x1B62
    ctx->pc = 0x721a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7010));
    // 0x721a08: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x721a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x721a0c: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721A0Cu;
    SET_GPR_U32(ctx, 31, 0x721A14u);
    ctx->pc = 0x721A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A0Cu;
    // 0x721a10: 0x240415fc  addiu       $a0, $zero, 0x15FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721A0Cu, 0x721A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A14u;
label_721a14:
    // 0x721a14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x721a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721a18: 0xc1c3d60  jal         func_70F580
    ctx->pc = 0x721A18u;
    SET_GPR_U32(ctx, 31, 0x721A20u);
    ctx->pc = 0x721A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A18u;
    // 0x721a1c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x721A18u, 0x721A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A20u;
label_721a20:
    // 0x721a20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721a24: 0x24051185  addiu       $a1, $zero, 0x1185
    ctx->pc = 0x721a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4485));
    // 0x721a28: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x721a28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x721a2c: 0xc1c8466  jal         func_721198
    ctx->pc = 0x721A2Cu;
    SET_GPR_U32(ctx, 31, 0x721A34u);
    ctx->pc = 0x721A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A2Cu;
    // 0x721a30: 0x24040c1f  addiu       $a0, $zero, 0xC1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x721A2Cu, 0x721A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A34u;
label_721a34:
    // 0x721a34: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x721a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x721a38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x721a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721a3c: 0x247198a0  addiu       $s1, $v1, -0x6760
    ctx->pc = 0x721a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940832));
    // 0x721a40: 0xc1c3d50  jal         func_70F540
    ctx->pc = 0x721A40u;
    SET_GPR_U32(ctx, 31, 0x721A48u);
    ctx->pc = 0x721A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A40u;
    // 0x721a44: 0xa46298a0  sh          $v0, -0x6760($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294940832), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F540u, 0x721A40u, 0x721A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A48u;
label_721a48:
    // 0x721a48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721a4c: 0x240511f7  addiu       $a1, $zero, 0x11F7
    ctx->pc = 0x721a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4599));
    // 0x721a50: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x721a50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x721a54: 0xc1c8466  jal         func_721198
    ctx->pc = 0x721A54u;
    SET_GPR_U32(ctx, 31, 0x721A5Cu);
    ctx->pc = 0x721A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A54u;
    // 0x721a58: 0x24040c91  addiu       $a0, $zero, 0xC91 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x721A54u, 0x721A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A5Cu;
label_721a5c:
    // 0x721a5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x721a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721a60: 0xc1c3d40  jal         func_70F500
    ctx->pc = 0x721A60u;
    SET_GPR_U32(ctx, 31, 0x721A68u);
    ctx->pc = 0x721A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A60u;
    // 0x721a64: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F500u, 0x721A60u, 0x721A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A68u;
label_721a68:
    // 0x721a68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721a6c: 0x240415fc  addiu       $a0, $zero, 0x15FC
    ctx->pc = 0x721a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5628));
    // 0x721a70: 0x24051b62  addiu       $a1, $zero, 0x1B62
    ctx->pc = 0x721a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7010));
    // 0x721a74: 0xc1c8466  jal         func_721198
    ctx->pc = 0x721A74u;
    SET_GPR_U32(ctx, 31, 0x721A7Cu);
    ctx->pc = 0x721A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A74u;
    // 0x721a78: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x721A74u, 0x721A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A7Cu;
label_721a7c:
    // 0x721a7c: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x721a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x721a80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x721a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721a84: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721A84u;
    SET_GPR_U32(ctx, 31, 0x721A8Cu);
    ctx->pc = 0x721A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A84u;
    // 0x721a88: 0xa380cc58  sb          $zero, -0x33A8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954072), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721A84u, 0x721A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A8Cu;
label_721a8c:
    // 0x721a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x721a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721a90: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721A90u;
    SET_GPR_U32(ctx, 31, 0x721A98u);
    ctx->pc = 0x721A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721A90u;
    // 0x721a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721A90u, 0x721A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721A98u;
label_721a98:
    // 0x721a98: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x721A98u;
    {
        const bool branch_taken_0x721a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x721A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721A98u;
        // 0x721a9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721a98) {
            ctx->pc = 0x721BD8u;
            goto label_721bd8;
        }
    }
    ctx->pc = 0x721AA0u;
    // 0x721aa0: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721AA0u;
    SET_GPR_U32(ctx, 31, 0x721AA8u);
    ctx->pc = 0x721AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721AA0u;
    // 0x721aa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721AA0u, 0x721AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721AA8u;
label_721aa8:
    // 0x721aa8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721aac: 0x240510fa  addiu       $a1, $zero, 0x10FA
    ctx->pc = 0x721aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4346));
    // 0x721ab0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x721ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721ab4: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721AB4u;
    SET_GPR_U32(ctx, 31, 0x721ABCu);
    ctx->pc = 0x721AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721AB4u;
    // 0x721ab8: 0x24040b94  addiu       $a0, $zero, 0xB94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721AB4u, 0x721ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721ABCu;
label_721abc:
    // 0x721abc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x721abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x721ac0: 0xac222c7c  sw          $v0, 0x2C7C($at)
    ctx->pc = 0x721ac0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C7Cu, _value); } while (0);
    // 0x721ac4: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721AC4u;
    SET_GPR_U32(ctx, 31, 0x721ACCu);
    ctx->pc = 0x721AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721AC4u;
    // 0x721ac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721AC4u, 0x721ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721ACCu;
label_721acc:
    // 0x721acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721ad0: 0x240510fa  addiu       $a1, $zero, 0x10FA
    ctx->pc = 0x721ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4346));
    // 0x721ad4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x721ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721ad8: 0xc1c8466  jal         func_721198
    ctx->pc = 0x721AD8u;
    SET_GPR_U32(ctx, 31, 0x721AE0u);
    ctx->pc = 0x721ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721AD8u;
    // 0x721adc: 0x24040b94  addiu       $a0, $zero, 0xB94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x721AD8u, 0x721AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721AE0u;
label_721ae0:
    // 0x721ae0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x721ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x721ae4: 0xa4222c8a  sh          $v0, 0x2C8A($at)
    ctx->pc = 0x721ae4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C8Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912C8Au, _value); } while (0);
    // 0x721ae8: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x721AE8u;
    SET_GPR_U32(ctx, 31, 0x721AF0u);
    ctx->pc = 0x721AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721AE8u;
    // 0x721aec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x721AE8u, 0x721AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721AF0u;
label_721af0:
    // 0x721af0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721af4: 0x24051153  addiu       $a1, $zero, 0x1153
    ctx->pc = 0x721af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4435));
    // 0x721af8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x721af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721afc: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721AFCu;
    SET_GPR_U32(ctx, 31, 0x721B04u);
    ctx->pc = 0x721B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721AFCu;
    // 0x721b00: 0x24040bed  addiu       $a0, $zero, 0xBED (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3053));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721AFCu, 0x721B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B04u;
label_721b04:
    // 0x721b04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x721b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x721b08: 0xac222c84  sw          $v0, 0x2C84($at)
    ctx->pc = 0x721b08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C84u, _value); } while (0);
    // 0x721b0c: 0xc1c3d60  jal         func_70F580
    ctx->pc = 0x721B0Cu;
    SET_GPR_U32(ctx, 31, 0x721B14u);
    ctx->pc = 0x721B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B0Cu;
    // 0x721b10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x721B0Cu, 0x721B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B14u;
label_721b14:
    // 0x721b14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b18: 0x24051185  addiu       $a1, $zero, 0x1185
    ctx->pc = 0x721b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4485));
    // 0x721b1c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x721b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x721b20: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721B20u;
    SET_GPR_U32(ctx, 31, 0x721B28u);
    ctx->pc = 0x721B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B20u;
    // 0x721b24: 0x24040c1f  addiu       $a0, $zero, 0xC1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721B20u, 0x721B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B28u;
label_721b28:
    // 0x721b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b2c: 0xc1c3d50  jal         func_70F540
    ctx->pc = 0x721B2Cu;
    SET_GPR_U32(ctx, 31, 0x721B34u);
    ctx->pc = 0x721B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B2Cu;
    // 0x721b30: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F540u, 0x721B2Cu, 0x721B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B34u;
label_721b34:
    // 0x721b34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b38: 0x240511f7  addiu       $a1, $zero, 0x11F7
    ctx->pc = 0x721b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4599));
    // 0x721b3c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x721b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x721b40: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721B40u;
    SET_GPR_U32(ctx, 31, 0x721B48u);
    ctx->pc = 0x721B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B40u;
    // 0x721b44: 0x24040c91  addiu       $a0, $zero, 0xC91 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721B40u, 0x721B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B48u;
label_721b48:
    // 0x721b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b4c: 0xc1c3d40  jal         func_70F500
    ctx->pc = 0x721B4Cu;
    SET_GPR_U32(ctx, 31, 0x721B54u);
    ctx->pc = 0x721B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B4Cu;
    // 0x721b50: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F500u, 0x721B4Cu, 0x721B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B54u;
label_721b54:
    // 0x721b54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b58: 0x24051b62  addiu       $a1, $zero, 0x1B62
    ctx->pc = 0x721b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7010));
    // 0x721b5c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x721b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x721b60: 0xc1c844a  jal         func_721128
    ctx->pc = 0x721B60u;
    SET_GPR_U32(ctx, 31, 0x721B68u);
    ctx->pc = 0x721B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B60u;
    // 0x721b64: 0x240415fc  addiu       $a0, $zero, 0x15FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x721B60u, 0x721B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B68u;
label_721b68:
    // 0x721b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b6c: 0xc1c3d60  jal         func_70F580
    ctx->pc = 0x721B6Cu;
    SET_GPR_U32(ctx, 31, 0x721B74u);
    ctx->pc = 0x721B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B6Cu;
    // 0x721b70: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x721B6Cu, 0x721B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B74u;
label_721b74:
    // 0x721b74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b78: 0x24051185  addiu       $a1, $zero, 0x1185
    ctx->pc = 0x721b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4485));
    // 0x721b7c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x721b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x721b80: 0xc1c8466  jal         func_721198
    ctx->pc = 0x721B80u;
    SET_GPR_U32(ctx, 31, 0x721B88u);
    ctx->pc = 0x721B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B80u;
    // 0x721b84: 0x24040c1f  addiu       $a0, $zero, 0xC1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x721B80u, 0x721B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B88u;
label_721b88:
    // 0x721b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b8c: 0xc1c3d50  jal         func_70F540
    ctx->pc = 0x721B8Cu;
    SET_GPR_U32(ctx, 31, 0x721B94u);
    ctx->pc = 0x721B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721B8Cu;
    // 0x721b90: 0xa6220006  sh          $v0, 0x6($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F540u, 0x721B8Cu, 0x721B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721B94u;
label_721b94:
    // 0x721b94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721b98: 0x240511f7  addiu       $a1, $zero, 0x11F7
    ctx->pc = 0x721b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4599));
    // 0x721b9c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x721b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x721ba0: 0xc1c8466  jal         func_721198
    ctx->pc = 0x721BA0u;
    SET_GPR_U32(ctx, 31, 0x721BA8u);
    ctx->pc = 0x721BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721BA0u;
    // 0x721ba4: 0x24040c91  addiu       $a0, $zero, 0xC91 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x721BA0u, 0x721BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721BA8u;
label_721ba8:
    // 0x721ba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721bac: 0xc1c3d40  jal         func_70F500
    ctx->pc = 0x721BACu;
    SET_GPR_U32(ctx, 31, 0x721BB4u);
    ctx->pc = 0x721BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721BACu;
    // 0x721bb0: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F500u, 0x721BACu, 0x721BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721BB4u;
label_721bb4:
    // 0x721bb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721bb8: 0x240415fc  addiu       $a0, $zero, 0x15FC
    ctx->pc = 0x721bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5628));
    // 0x721bbc: 0x24051b62  addiu       $a1, $zero, 0x1B62
    ctx->pc = 0x721bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7010));
    // 0x721bc0: 0xc1c8466  jal         func_721198
    ctx->pc = 0x721BC0u;
    SET_GPR_U32(ctx, 31, 0x721BC8u);
    ctx->pc = 0x721BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721BC0u;
    // 0x721bc4: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721198u, 0x721BC0u, 0x721BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721BC8u;
label_721bc8:
    // 0x721bc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x721bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721bcc: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x721bccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x721bd0: 0xa383cc58  sb          $v1, -0x33A8($gp)
    ctx->pc = 0x721bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954072), (uint8_t)GPR_U32(ctx, 3));
    // 0x721bd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x721bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_721bd8:
    // 0x721bd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x721bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x721bdc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x721bdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x721be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x721be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x721be4: 0x3e00008  jr          $ra
    ctx->pc = 0x721BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721BE4u;
        // 0x721be8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721BECu;
    // 0x721bec: 0x0  nop
    ctx->pc = 0x721becu;
    // NOP
}
