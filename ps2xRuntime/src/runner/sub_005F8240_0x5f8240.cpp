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

// Function: sub_005F8240
// Address: 0x5f8240 - 0x5f8e18
void sub_005F8240_0x5f8240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F8240_0x5f8240");
#endif

    switch (ctx->pc) {
        case 0x5f8254u: goto label_5f8254;
        case 0x5f8264u: goto label_5f8264;
        case 0x5f8278u: goto label_5f8278;
        case 0x5f82e0u: goto label_5f82e0;
        case 0x5f82ecu: goto label_5f82ec;
        case 0x5f82f4u: goto label_5f82f4;
        case 0x5f8304u: goto label_5f8304;
        case 0x5f830cu: goto label_5f830c;
        case 0x5f831cu: goto label_5f831c;
        case 0x5f8324u: goto label_5f8324;
        case 0x5f8334u: goto label_5f8334;
        case 0x5f833cu: goto label_5f833c;
        case 0x5f8344u: goto label_5f8344;
        case 0x5f834cu: goto label_5f834c;
        case 0x5f8358u: goto label_5f8358;
        case 0x5f8360u: goto label_5f8360;
        case 0x5f8368u: goto label_5f8368;
        case 0x5f8370u: goto label_5f8370;
        case 0x5f8378u: goto label_5f8378;
        case 0x5f8380u: goto label_5f8380;
        case 0x5f8394u: goto label_5f8394;
        case 0x5f83a8u: goto label_5f83a8;
        case 0x5f83b4u: goto label_5f83b4;
        case 0x5f83c8u: goto label_5f83c8;
        case 0x5f83fcu: goto label_5f83fc;
        case 0x5f8408u: goto label_5f8408;
        case 0x5f8410u: goto label_5f8410;
        case 0x5f8440u: goto label_5f8440;
        case 0x5f84c0u: goto label_5f84c0;
        case 0x5f84d0u: goto label_5f84d0;
        case 0x5f84d8u: goto label_5f84d8;
        case 0x5f84e8u: goto label_5f84e8;
        case 0x5f84f8u: goto label_5f84f8;
        case 0x5f8514u: goto label_5f8514;
        case 0x5f8548u: goto label_5f8548;
        case 0x5f8550u: goto label_5f8550;
        case 0x5f8560u: goto label_5f8560;
        case 0x5f85bcu: goto label_5f85bc;
        case 0x5f85d4u: goto label_5f85d4;
        case 0x5f85fcu: goto label_5f85fc;
        case 0x5f8620u: goto label_5f8620;
        case 0x5f8628u: goto label_5f8628;
        case 0x5f8634u: goto label_5f8634;
        case 0x5f8698u: goto label_5f8698;
        case 0x5f86a0u: goto label_5f86a0;
        case 0x5f86d8u: goto label_5f86d8;
        case 0x5f86e0u: goto label_5f86e0;
        case 0x5f8718u: goto label_5f8718;
        case 0x5f8734u: goto label_5f8734;
        case 0x5f8740u: goto label_5f8740;
        case 0x5f8758u: goto label_5f8758;
        case 0x5f8774u: goto label_5f8774;
        case 0x5f8780u: goto label_5f8780;
        case 0x5f87acu: goto label_5f87ac;
        case 0x5f87b4u: goto label_5f87b4;
        case 0x5f87bcu: goto label_5f87bc;
        case 0x5f87e8u: goto label_5f87e8;
        case 0x5f87fcu: goto label_5f87fc;
        case 0x5f8804u: goto label_5f8804;
        case 0x5f880cu: goto label_5f880c;
        case 0x5f8814u: goto label_5f8814;
        case 0x5f8824u: goto label_5f8824;
        case 0x5f882cu: goto label_5f882c;
        case 0x5f8844u: goto label_5f8844;
        case 0x5f884cu: goto label_5f884c;
        case 0x5f885cu: goto label_5f885c;
        case 0x5f8864u: goto label_5f8864;
        case 0x5f8878u: goto label_5f8878;
        case 0x5f888cu: goto label_5f888c;
        case 0x5f8894u: goto label_5f8894;
        case 0x5f889cu: goto label_5f889c;
        case 0x5f88acu: goto label_5f88ac;
        case 0x5f88c0u: goto label_5f88c0;
        case 0x5f88ccu: goto label_5f88cc;
        case 0x5f88d8u: goto label_5f88d8;
        case 0x5f88f4u: goto label_5f88f4;
        case 0x5f8920u: goto label_5f8920;
        case 0x5f8954u: goto label_5f8954;
        case 0x5f8968u: goto label_5f8968;
        case 0x5f898cu: goto label_5f898c;
        case 0x5f89a4u: goto label_5f89a4;
        case 0x5f89b8u: goto label_5f89b8;
        case 0x5f89c0u: goto label_5f89c0;
        case 0x5f89c8u: goto label_5f89c8;
        case 0x5f89d4u: goto label_5f89d4;
        case 0x5f8a28u: goto label_5f8a28;
        case 0x5f8a3cu: goto label_5f8a3c;
        case 0x5f8a48u: goto label_5f8a48;
        case 0x5f8a78u: goto label_5f8a78;
        case 0x5f8a88u: goto label_5f8a88;
        case 0x5f8a98u: goto label_5f8a98;
        case 0x5f8aacu: goto label_5f8aac;
        case 0x5f8af8u: goto label_5f8af8;
        case 0x5f8b08u: goto label_5f8b08;
        case 0x5f8b24u: goto label_5f8b24;
        case 0x5f8b2cu: goto label_5f8b2c;
        case 0x5f8b58u: goto label_5f8b58;
        case 0x5f8b60u: goto label_5f8b60;
        case 0x5f8c08u: goto label_5f8c08;
        case 0x5f8c10u: goto label_5f8c10;
        case 0x5f8c44u: goto label_5f8c44;
        case 0x5f8c4cu: goto label_5f8c4c;
        case 0x5f8c54u: goto label_5f8c54;
        case 0x5f8c6cu: goto label_5f8c6c;
        case 0x5f8c74u: goto label_5f8c74;
        case 0x5f8c98u: goto label_5f8c98;
        case 0x5f8ca0u: goto label_5f8ca0;
        case 0x5f8cc0u: goto label_5f8cc0;
        case 0x5f8cd8u: goto label_5f8cd8;
        case 0x5f8ce8u: goto label_5f8ce8;
        case 0x5f8cf0u: goto label_5f8cf0;
        case 0x5f8d28u: goto label_5f8d28;
        case 0x5f8d30u: goto label_5f8d30;
        case 0x5f8d38u: goto label_5f8d38;
        case 0x5f8d40u: goto label_5f8d40;
        case 0x5f8d48u: goto label_5f8d48;
        case 0x5f8d50u: goto label_5f8d50;
        case 0x5f8d58u: goto label_5f8d58;
        case 0x5f8d90u: goto label_5f8d90;
        case 0x5f8da0u: goto label_5f8da0;
        case 0x5f8da8u: goto label_5f8da8;
        case 0x5f8dc0u: goto label_5f8dc0;
        case 0x5f8dd0u: goto label_5f8dd0;
        case 0x5f8dd8u: goto label_5f8dd8;
        case 0x5f8de0u: goto label_5f8de0;
        case 0x5f8de8u: goto label_5f8de8;
        case 0x5f8df8u: goto label_5f8df8;
        case 0x5f8e00u: goto label_5f8e00;
        case 0x5f8e08u: goto label_5f8e08;
        default: break;
    }

    ctx->pc = 0x5f8240u;

label_5f8240:
    // 0x5f8240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f8240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f8244: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x5f8244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f8248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f8248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f824c: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5F824Cu;
    SET_GPR_U32(ctx, 31, 0x5F8254u);
    ctx->pc = 0x5F8250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F824Cu;
    // 0x5f8250: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5F824Cu, 0x5F8254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8254u;
label_5f8254:
    // 0x5f8254: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F8254u;
    {
        const bool branch_taken_0x5f8254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8254u;
        // 0x5f8258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8254) {
            ctx->pc = 0x5F827Cu;
            goto label_5f827c;
        }
    }
    ctx->pc = 0x5F825Cu;
    // 0x5f825c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F825Cu;
    SET_GPR_U32(ctx, 31, 0x5F8264u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F825Cu, 0x5F8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8264u;
label_5f8264:
    // 0x5f8264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8268: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f8268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f826c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f826cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f8270: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5F8270u;
    SET_GPR_U32(ctx, 31, 0x5F8278u);
    ctx->pc = 0x5F8274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8270u;
    // 0x5f8274: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5F8270u, 0x5F8278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8278u;
label_5f8278:
    // 0x5f8278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f8278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5f827c:
    // 0x5f827c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F827Cu;
        // 0x5f8280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F827Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8284u;
    // 0x5f8284: 0x0  nop
    ctx->pc = 0x5f8284u;
    // NOP
    // 0x5f8288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f8288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f828c: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5f828cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f8290: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f8290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f8294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f8294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f8298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f829c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f829cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x5f82a0: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x5f82a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x5f82a4: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x5f82a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x5f82a8: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x5f82a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x5f82ac: 0xa200003f  sb          $zero, 0x3F($s0)
    ctx->pc = 0x5f82acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f82b0: 0xa2000040  sb          $zero, 0x40($s0)
    ctx->pc = 0x5f82b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f82b4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5f82b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x5f82b8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x5f82b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x5f82bc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x5f82bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x5f82c0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f82c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f82c4: 0x682272cf  ldl         $v0, 0x72CF($at)
    ctx->pc = 0x5f82c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29391); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f82c8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f82c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f82cc: 0x6c2272c8  ldr         $v0, 0x72C8($at)
    ctx->pc = 0x5f82ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29384); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f82d0: 0xb2020033  sdl         $v0, 0x33($s0)
    ctx->pc = 0x5f82d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f82d4: 0xb602002c  sdr         $v0, 0x2C($s0)
    ctx->pc = 0x5f82d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f82d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F82D8u;
    SET_GPR_U32(ctx, 31, 0x5F82E0u);
    ctx->pc = 0x5F82DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82D8u;
    // 0x5f82dc: 0xa2000043  sb          $zero, 0x43($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 67), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F82D8u, 0x5F82E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F82E0u;
label_5f82e0:
    // 0x5f82e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f82e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f82e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F82E4u;
    SET_GPR_U32(ctx, 31, 0x5F82ECu);
    ctx->pc = 0x5F82E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82E4u;
    // 0x5f82e8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F82E4u, 0x5F82ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F82ECu;
label_5f82ec:
    // 0x5f82ec: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F82ECu;
    SET_GPR_U32(ctx, 31, 0x5F82F4u);
    ctx->pc = 0x5F82F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82ECu;
    // 0x5f82f0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F82ECu, 0x5F82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F82F4u;
label_5f82f4:
    // 0x5f82f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5F82F4u;
    {
        const bool branch_taken_0x5f82f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f82f4) {
            ctx->pc = 0x5F832Cu;
            goto label_5f832c;
        }
    }
    ctx->pc = 0x5F82FCu;
    // 0x5f82fc: 0xc17da9e  jal         func_5F6A78
    ctx->pc = 0x5F82FCu;
    SET_GPR_U32(ctx, 31, 0x5F8304u);
    ctx->pc = 0x5F8300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F82FCu;
    // 0x5f8300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A78u, 0x5F82FCu, 0x5F8304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8304u;
label_5f8304:
    // 0x5f8304: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8304u;
    SET_GPR_U32(ctx, 31, 0x5F830Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8304u, 0x5F830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F830Cu;
label_5f830c:
    // 0x5f830c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F830Cu;
    {
        const bool branch_taken_0x5f830c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f830c) {
            ctx->pc = 0x5F831Cu;
            goto label_5f831c;
        }
    }
    ctx->pc = 0x5F8314u;
    // 0x5f8314: 0xc17ded4  jal         func_5F7B50
    ctx->pc = 0x5F8314u;
    SET_GPR_U32(ctx, 31, 0x5F831Cu);
    ctx->pc = 0x5F8318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8314u;
    // 0x5f8318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7B50u, 0x5F8314u, 0x5F831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F831Cu;
label_5f831c:
    // 0x5f831c: 0xc17dd0e  jal         func_5F7438
    ctx->pc = 0x5F831Cu;
    SET_GPR_U32(ctx, 31, 0x5F8324u);
    ctx->pc = 0x5F8320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F831Cu;
    // 0x5f8320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7438u, 0x5F831Cu, 0x5F8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8324u;
label_5f8324:
    // 0x5f8324: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F8324u;
    {
        const bool branch_taken_0x5f8324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8324) {
            ctx->pc = 0x5F8334u;
            goto label_5f8334;
        }
    }
    ctx->pc = 0x5F832Cu;
label_5f832c:
    // 0x5f832c: 0xc17e082  jal         func_5F8208
    ctx->pc = 0x5F832Cu;
    SET_GPR_U32(ctx, 31, 0x5F8334u);
    ctx->pc = 0x5F8330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F832Cu;
    // 0x5f8330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8208u, 0x5F832Cu, 0x5F8334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8334u;
label_5f8334:
    // 0x5f8334: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F8334u;
    SET_GPR_U32(ctx, 31, 0x5F833Cu);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F8334u, 0x5F833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F833Cu;
label_5f833c:
    // 0x5f833c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F833Cu;
    SET_GPR_U32(ctx, 31, 0x5F8344u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F833Cu, 0x5F8344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8344u;
label_5f8344:
    // 0x5f8344: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x5F8344u;
    SET_GPR_U32(ctx, 31, 0x5F834Cu);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x5F8344u, 0x5F834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F834Cu;
label_5f834c:
    // 0x5f834c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f834cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8350: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5F8350u;
    SET_GPR_U32(ctx, 31, 0x5F8358u);
    ctx->pc = 0x5F8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8350u;
    // 0x5f8354: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5F8350u, 0x5F8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8358u;
label_5f8358:
    // 0x5f8358: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x5F8358u;
    SET_GPR_U32(ctx, 31, 0x5F8360u);
    ctx->pc = 0x5F835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8358u;
    // 0x5f835c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x5F8358u, 0x5F8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8360u;
label_5f8360:
    // 0x5f8360: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5F8360u;
    SET_GPR_U32(ctx, 31, 0x5F8368u);
    ctx->pc = 0x5F8364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8360u;
    // 0x5f8364: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5F8360u, 0x5F8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8368u;
label_5f8368:
    // 0x5f8368: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F8368u;
    SET_GPR_U32(ctx, 31, 0x5F8370u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F8368u, 0x5F8370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8370u;
label_5f8370:
    // 0x5f8370: 0xc181556  jal         func_605558
    ctx->pc = 0x5F8370u;
    SET_GPR_U32(ctx, 31, 0x5F8378u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5F8370u, 0x5F8378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8378u;
label_5f8378:
    // 0x5f8378: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F8378u;
    SET_GPR_U32(ctx, 31, 0x5F8380u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F8378u, 0x5F8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8380u;
label_5f8380:
    // 0x5f8380: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F8380u;
    {
        const bool branch_taken_0x5f8380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8380u;
        // 0x5f8384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8380) {
            ctx->pc = 0x5F83C8u;
            goto label_5f83c8;
        }
    }
    ctx->pc = 0x5F8388u;
    // 0x5f8388: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f8388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f838c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F838Cu;
    SET_GPR_U32(ctx, 31, 0x5F8394u);
    ctx->pc = 0x5F8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F838Cu;
    // 0x5f8390: 0xa202003f  sb          $v0, 0x3F($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F838Cu, 0x5F8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8394u;
label_5f8394:
    // 0x5f8394: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5f8394u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5f8398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f8398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f839c: 0x24c6efc0  addiu       $a2, $a2, -0x1040
    ctx->pc = 0x5f839cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963136));
    // 0x5f83a0: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F83A0u;
    SET_GPR_U32(ctx, 31, 0x5F83A8u);
    ctx->pc = 0x5F83A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F83A0u;
    // 0x5f83a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F83A0u, 0x5F83A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F83A8u;
label_5f83a8:
    // 0x5f83a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f83a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f83ac: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F83ACu;
    SET_GPR_U32(ctx, 31, 0x5F83B4u);
    ctx->pc = 0x5F83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F83ACu;
    // 0x5f83b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F83ACu, 0x5F83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F83B4u;
label_5f83b4:
    // 0x5f83b4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f83b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f83b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f83b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f83bc: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x5f83bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x5f83c0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F83C0u;
    SET_GPR_U32(ctx, 31, 0x5F83C8u);
    ctx->pc = 0x5F83C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F83C0u;
    // 0x5f83c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F83C0u, 0x5F83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F83C8u;
label_5f83c8:
    // 0x5f83c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f83c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f83cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f83ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f83d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F83D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F83D0u;
        // 0x5f83d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F83D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F83D8u;
    // 0x5f83d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5f83d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5f83dc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5f83dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5f83e0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x5f83e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x5f83e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f83e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f83e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5f83e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5f83ec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5f83ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5f83f0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5f83f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5f83f4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5F83F4u;
    SET_GPR_U32(ctx, 31, 0x5F83FCu);
    ctx->pc = 0x5F83F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F83F4u;
    // 0x5f83f8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5F83F4u, 0x5F83FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F83FCu;
label_5f83fc:
    // 0x5f83fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5f83fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8400: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5F8400u;
    SET_GPR_U32(ctx, 31, 0x5F8408u);
    ctx->pc = 0x5F8404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8400u;
    // 0x5f8404: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5F8400u, 0x5F8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8408u;
label_5f8408:
    // 0x5f8408: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x5F8408u;
    SET_GPR_U32(ctx, 31, 0x5F8410u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x5F8408u, 0x5F8410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8410u;
label_5f8410:
    // 0x5f8410: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F8410u;
    {
        const bool branch_taken_0x5f8410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8410) {
            ctx->pc = 0x5F8438u;
            goto label_5f8438;
        }
    }
    ctx->pc = 0x5F8418u;
    // 0x5f8418: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x5f8418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f841c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5f841cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5f8420: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f8420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8424: 0x0  nop
    ctx->pc = 0x5f8424u;
    // NOP
    // 0x5f8428: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5f8428u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f842c: 0x0  nop
    ctx->pc = 0x5f842cu;
    // NOP
    // 0x5f8430: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5F8430u;
    {
        const bool branch_taken_0x5f8430 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f8430) {
            ctx->pc = 0x5F8434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8430u;
            // 0x5f8434: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8448u;
            goto label_5f8448;
        }
    }
    ctx->pc = 0x5F8438u;
label_5f8438:
    // 0x5f8438: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x5F8438u;
    SET_GPR_U32(ctx, 31, 0x5F8440u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x5F8438u, 0x5F8440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8440u;
label_5f8440:
    // 0x5f8440: 0x1000022c  b           . + 4 + (0x22C << 2)
    ctx->pc = 0x5F8440u;
    {
        const bool branch_taken_0x5f8440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8440u;
        // 0x5f8444: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8440) {
            ctx->pc = 0x5F8CF4u;
            goto label_5f8cf4;
        }
    }
    ctx->pc = 0x5F8448u;
label_5f8448:
    // 0x5f8448: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F8448u;
    {
        const bool branch_taken_0x5f8448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8448) {
            ctx->pc = 0x5F844Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8448u;
            // 0x5f844c: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8468u;
            goto label_5f8468;
        }
    }
    ctx->pc = 0x5F8450u;
    // 0x5f8450: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x5f8450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5f8454: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x5f8454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x5f8458: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F8458u;
    {
        const bool branch_taken_0x5f8458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8458u;
        // 0x5f845c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8458) {
            ctx->pc = 0x5F8464u;
            goto label_5f8464;
        }
    }
    ctx->pc = 0x5F8460u;
    // 0x5f8460: 0xa2420043  sb          $v0, 0x43($s2)
    ctx->pc = 0x5f8460u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 67), (uint8_t)GPR_U32(ctx, 2));
label_5f8464:
    // 0x5f8464: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x5f8464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_5f8468:
    // 0x5f8468: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5f8468u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f846c: 0x10600061  beqz        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x5F846Cu;
    {
        const bool branch_taken_0x5f846c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f846c) {
            ctx->pc = 0x5F85F4u;
            goto label_5f85f4;
        }
    }
    ctx->pc = 0x5F8474u;
    // 0x5f8474: 0xc641004c  lwc1        $f1, 0x4C($s2)
    ctx->pc = 0x5f8474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f8478: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5f8478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5f847c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f847cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8480: 0x0  nop
    ctx->pc = 0x5f8480u;
    // NOP
    // 0x5f8484: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f8484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8488: 0x0  nop
    ctx->pc = 0x5f8488u;
    // NOP
    // 0x5f848c: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x5F848Cu;
    {
        const bool branch_taken_0x5f848c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F8490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F848Cu;
        // 0x5f8490: 0x9242003f  lbu         $v0, 0x3F($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 63)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f848c) {
            ctx->pc = 0x5F85C4u;
            goto label_5f85c4;
        }
    }
    ctx->pc = 0x5F8494u;
    // 0x5f8494: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x5F8494u;
    {
        const bool branch_taken_0x5f8494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f8494) {
            ctx->pc = 0x5F85CCu;
            goto label_5f85cc;
        }
    }
    ctx->pc = 0x5F849Cu;
    // 0x5f849c: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f849cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x5f84a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F84A0u;
    {
        const bool branch_taken_0x5f84a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F84A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F84A0u;
        // 0x5f84a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f84a0) {
            ctx->pc = 0x5F84B8u;
            goto label_5f84b8;
        }
    }
    ctx->pc = 0x5F84A8u;
    // 0x5f84a8: 0x92420043  lbu         $v0, 0x43($s2)
    ctx->pc = 0x5f84a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 67)));
    // 0x5f84ac: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x5f84acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f84b0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5F84B0u;
    {
        const bool branch_taken_0x5f84b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F84B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F84B0u;
        // 0x5f84b4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f84b0) {
            ctx->pc = 0x5F8594u;
            goto label_5f8594;
        }
    }
    ctx->pc = 0x5F84B8u;
label_5f84b8:
    // 0x5f84b8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F84B8u;
    SET_GPR_U32(ctx, 31, 0x5F84C0u);
    ctx->pc = 0x5F84BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F84B8u;
    // 0x5f84bc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F84B8u, 0x5F84C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F84C0u;
label_5f84c0:
    // 0x5f84c0: 0x14510012  bne         $v0, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F84C0u;
    {
        const bool branch_taken_0x5f84c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5f84c0) {
            ctx->pc = 0x5F850Cu;
            goto label_5f850c;
        }
    }
    ctx->pc = 0x5F84C8u;
    // 0x5f84c8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F84C8u;
    SET_GPR_U32(ctx, 31, 0x5F84D0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F84C8u, 0x5F84D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F84D0u;
label_5f84d0:
    // 0x5f84d0: 0xc1480da  jal         func_520368
    ctx->pc = 0x5F84D0u;
    SET_GPR_U32(ctx, 31, 0x5F84D8u);
    ctx->pc = 0x5F84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F84D0u;
    // 0x5f84d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x5F84D0u, 0x5F84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F84D8u;
label_5f84d8:
    // 0x5f84d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F84D8u;
    {
        const bool branch_taken_0x5f84d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f84d8) {
            ctx->pc = 0x5F84F0u;
            goto label_5f84f0;
        }
    }
    ctx->pc = 0x5F84E0u;
    // 0x5f84e0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F84E0u;
    SET_GPR_U32(ctx, 31, 0x5F84E8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F84E0u, 0x5F84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F84E8u;
label_5f84e8:
    // 0x5f84e8: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x5F84E8u;
    {
        const bool branch_taken_0x5f84e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f84e8) {
            ctx->pc = 0x5F84ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F84E8u;
            // 0x5f84ec: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8594u;
            goto label_5f8594;
        }
    }
    ctx->pc = 0x5F84F0u;
label_5f84f0:
    // 0x5f84f0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F84F0u;
    SET_GPR_U32(ctx, 31, 0x5F84F8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F84F0u, 0x5F84F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F84F8u;
label_5f84f8:
    // 0x5f84f8: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x5f84f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f84fc: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5F84FCu;
    {
        const bool branch_taken_0x5f84fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f84fc) {
            ctx->pc = 0x5F8500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F84FCu;
            // 0x5f8500: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8598u;
            goto label_5f8598;
        }
    }
    ctx->pc = 0x5F8504u;
    // 0x5f8504: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5F8504u;
    {
        const bool branch_taken_0x5f8504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8504u;
        // 0x5f8508: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8504) {
            ctx->pc = 0x5F8594u;
            goto label_5f8594;
        }
    }
    ctx->pc = 0x5F850Cu;
label_5f850c:
    // 0x5f850c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F850Cu;
    SET_GPR_U32(ctx, 31, 0x5F8514u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F850Cu, 0x5F8514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8514u;
label_5f8514:
    // 0x5f8514: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x5f8514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f8518: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F8518u;
    {
        const bool branch_taken_0x5f8518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8518u;
        // 0x5f851c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8518) {
            ctx->pc = 0x5F8540u;
            goto label_5f8540;
        }
    }
    ctx->pc = 0x5F8520u;
    // 0x5f8520: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x5f8520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x5f8524: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F8524u;
    {
        const bool branch_taken_0x5f8524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F8528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8524u;
        // 0x5f8528: 0x38620057  xori        $v0, $v1, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)87);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8524) {
            ctx->pc = 0x5F8538u;
            goto label_5f8538;
        }
    }
    ctx->pc = 0x5F852Cu;
    // 0x5f852c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x5f852cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8530: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5F8530u;
    {
        const bool branch_taken_0x5f8530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8530u;
        // 0x5f8534: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8530) {
            ctx->pc = 0x5F8594u;
            goto label_5f8594;
        }
    }
    ctx->pc = 0x5F8538u;
label_5f8538:
    // 0x5f8538: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5F8538u;
    {
        const bool branch_taken_0x5f8538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8538u;
        // 0x5f853c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8538) {
            ctx->pc = 0x5F8594u;
            goto label_5f8594;
        }
    }
    ctx->pc = 0x5F8540u;
label_5f8540:
    // 0x5f8540: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F8540u;
    SET_GPR_U32(ctx, 31, 0x5F8548u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F8540u, 0x5F8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8548u;
label_5f8548:
    // 0x5f8548: 0xc1480da  jal         func_520368
    ctx->pc = 0x5F8548u;
    SET_GPR_U32(ctx, 31, 0x5F8550u);
    ctx->pc = 0x5F854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8548u;
    // 0x5f854c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x5F8548u, 0x5F8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8550u;
label_5f8550:
    // 0x5f8550: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F8550u;
    {
        const bool branch_taken_0x5f8550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8550) {
            ctx->pc = 0x5F8554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8550u;
            // 0x5f8554: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8598u;
            goto label_5f8598;
        }
    }
    ctx->pc = 0x5F8558u;
    // 0x5f8558: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F8558u;
    SET_GPR_U32(ctx, 31, 0x5F8560u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F8558u, 0x5F8560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8560u;
label_5f8560:
    // 0x5f8560: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5F8560u;
    {
        const bool branch_taken_0x5f8560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f8560) {
            ctx->pc = 0x5F8564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8560u;
            // 0x5f8564: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8598u;
            goto label_5f8598;
        }
    }
    ctx->pc = 0x5F8568u;
    // 0x5f8568: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x5f8568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x5f856c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f856cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f8570: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F8570u;
    {
        const bool branch_taken_0x5f8570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x5F8574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8570u;
        // 0x5f8574: 0x38420057  xori        $v0, $v0, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)87);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8570) {
            ctx->pc = 0x5F8584u;
            goto label_5f8584;
        }
    }
    ctx->pc = 0x5F8578u;
    // 0x5f8578: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5f8578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f857c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F857Cu;
    {
        const bool branch_taken_0x5f857c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F857Cu;
        // 0x5f8580: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f857c) {
            ctx->pc = 0x5F8588u;
            goto label_5f8588;
        }
    }
    ctx->pc = 0x5F8584u;
label_5f8584:
    // 0x5f8584: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5f8584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f8588:
    // 0x5f8588: 0x9243003d  lbu         $v1, 0x3D($s2)
    ctx->pc = 0x5f8588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 61)));
    // 0x5f858c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8590: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x5f8590u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_5f8594:
    // 0x5f8594: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x5f8594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_5f8598:
    // 0x5f8598: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x5f8598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f859c: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x5f859cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f85a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f85a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f85a4: 0x0  nop
    ctx->pc = 0x5f85a4u;
    // NOP
    // 0x5f85a8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5F85A8u;
    {
        const bool branch_taken_0x5f85a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f85a8) {
            ctx->pc = 0x5F85ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F85A8u;
            // 0x5f85ac: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F85B0u;
            goto label_5f85b0;
        }
    }
    ctx->pc = 0x5F85B0u;
label_5f85b0:
    // 0x5f85b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f85b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f85b4: 0xc17dc30  jal         func_5F70C0
    ctx->pc = 0x5F85B4u;
    SET_GPR_U32(ctx, 31, 0x5F85BCu);
    ctx->pc = 0x5F85B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F85B4u;
    // 0x5f85b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F70C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F70C0u, 0x5F85B4u, 0x5F85BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F85BCu;
label_5f85bc:
    // 0x5f85bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F85BCu;
    {
        const bool branch_taken_0x5f85bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f85bc) {
            ctx->pc = 0x5F85CCu;
            goto label_5f85cc;
        }
    }
    ctx->pc = 0x5F85C4u;
label_5f85c4:
    // 0x5f85c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F85C4u;
    {
        const bool branch_taken_0x5f85c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f85c4) {
            ctx->pc = 0x5F85DCu;
            goto label_5f85dc;
        }
    }
    ctx->pc = 0x5F85CCu;
label_5f85cc:
    // 0x5f85cc: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5F85CCu;
    SET_GPR_U32(ctx, 31, 0x5F85D4u);
    ctx->pc = 0x5F85D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F85CCu;
    // 0x5f85d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5F85CCu, 0x5F85D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F85D4u;
label_5f85d4:
    // 0x5f85d4: 0x1000019d  b           . + 4 + (0x19D << 2)
    ctx->pc = 0x5F85D4u;
    {
        const bool branch_taken_0x5f85d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F85D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F85D4u;
        // 0x5f85d8: 0xae40004c  sw          $zero, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f85d4) {
            ctx->pc = 0x5F8C4Cu;
            goto label_5f8c4c;
        }
    }
    ctx->pc = 0x5F85DCu;
label_5f85dc:
    // 0x5f85dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f85dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f85e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f85e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f85e4: 0x0  nop
    ctx->pc = 0x5f85e4u;
    // NOP
    // 0x5f85e8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5f85e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5f85ec: 0x10000197  b           . + 4 + (0x197 << 2)
    ctx->pc = 0x5F85ECu;
    {
        const bool branch_taken_0x5f85ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F85F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F85ECu;
        // 0x5f85f0: 0xe640004c  swc1        $f0, 0x4C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f85ec) {
            ctx->pc = 0x5F8C4Cu;
            goto label_5f8c4c;
        }
    }
    ctx->pc = 0x5F85F4u;
label_5f85f4:
    // 0x5f85f4: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F85F4u;
    SET_GPR_U32(ctx, 31, 0x5F85FCu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F85F4u, 0x5F85FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F85FCu;
label_5f85fc:
    // 0x5f85fc: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x5F85FCu;
    {
        const bool branch_taken_0x5f85fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f85fc) {
            ctx->pc = 0x5F87E0u;
            goto label_5f87e0;
        }
    }
    ctx->pc = 0x5F8604u;
    // 0x5f8604: 0x9242003f  lbu         $v0, 0x3F($s2)
    ctx->pc = 0x5f8604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 63)));
    // 0x5f8608: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x5F8608u;
    {
        const bool branch_taken_0x5f8608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8608) {
            ctx->pc = 0x5F87E0u;
            goto label_5f87e0;
        }
    }
    ctx->pc = 0x5F8610u;
    // 0x5f8610: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5f8610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x5f8614: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5f8614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f8618: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5F8618u;
    SET_GPR_U32(ctx, 31, 0x5F8620u);
    ctx->pc = 0x5F861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8618u;
    // 0x5f861c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5F8618u, 0x5F8620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8620u;
label_5f8620:
    // 0x5f8620: 0xc151454  jal         func_545150
    ctx->pc = 0x5F8620u;
    SET_GPR_U32(ctx, 31, 0x5F8628u);
    ctx->pc = 0x5F8624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8620u;
    // 0x5f8624: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F8620u, 0x5F8628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8628u;
label_5f8628:
    // 0x5f8628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f862c: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5F862Cu;
    SET_GPR_U32(ctx, 31, 0x5F8634u);
    ctx->pc = 0x5F8630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F862Cu;
    // 0x5f8630: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5F862Cu, 0x5F8634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8634u;
label_5f8634:
    // 0x5f8634: 0x93a3005e  lbu         $v1, 0x5E($sp)
    ctx->pc = 0x5f8634u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x5f8638: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5f8638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5f863c: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F863Cu;
    {
        const bool branch_taken_0x5f863c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f863c) {
            ctx->pc = 0x5F8640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F863Cu;
            // 0x5f8640: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8690u;
            goto label_5f8690;
        }
    }
    ctx->pc = 0x5F8644u;
    // 0x5f8644: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x5f8644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5f8648: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5F8648u;
    {
        const bool branch_taken_0x5f8648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8648u;
        // 0x5f864c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8648) {
            ctx->pc = 0x5F8688u;
            goto label_5f8688;
        }
    }
    ctx->pc = 0x5F8650u;
    // 0x5f8650: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5f8650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5f8654: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5F8654u;
    {
        const bool branch_taken_0x5f8654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8654u;
        // 0x5f8658: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8654) {
            ctx->pc = 0x5F8688u;
            goto label_5f8688;
        }
    }
    ctx->pc = 0x5F865Cu;
    // 0x5f865c: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x5f865cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x5f8660: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F8660u;
    {
        const bool branch_taken_0x5f8660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8660u;
        // 0x5f8664: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8660) {
            ctx->pc = 0x5F8688u;
            goto label_5f8688;
        }
    }
    ctx->pc = 0x5F8668u;
    // 0x5f8668: 0xc6410048  lwc1        $f1, 0x48($s2)
    ctx->pc = 0x5f8668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f866c: 0x3c014316  lui         $at, 0x4316
    ctx->pc = 0x5f866cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x5f8670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f8670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8674: 0x0  nop
    ctx->pc = 0x5f8674u;
    // NOP
    // 0x5f8678: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f8678u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f867c: 0x0  nop
    ctx->pc = 0x5f867cu;
    // NOP
    // 0x5f8680: 0x45000052  bc1f        . + 4 + (0x52 << 2)
    ctx->pc = 0x5F8680u;
    {
        const bool branch_taken_0x5f8680 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f8680) {
            ctx->pc = 0x5F87CCu;
            goto label_5f87cc;
        }
    }
    ctx->pc = 0x5F8688u;
label_5f8688:
    // 0x5f8688: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5F8688u;
    {
        const bool branch_taken_0x5f8688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8688u;
        // 0x5f868c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8688) {
            ctx->pc = 0x5F86C4u;
            goto label_5f86c4;
        }
    }
    ctx->pc = 0x5F8690u;
label_5f8690:
    // 0x5f8690: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F8690u;
    SET_GPR_U32(ctx, 31, 0x5F8698u);
    ctx->pc = 0x5F8694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8690u;
    // 0x5f8694: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F8690u, 0x5F8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8698u;
label_5f8698:
    // 0x5f8698: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F8698u;
    SET_GPR_U32(ctx, 31, 0x5F86A0u);
    ctx->pc = 0x5F869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8698u;
    // 0x5f869c: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F8698u, 0x5F86A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F86A0u;
label_5f86a0:
    // 0x5f86a0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5f86a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5f86a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f86a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f86a8: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5f86a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5f86ac: 0x24a5ecc0  addiu       $a1, $a1, -0x1340
    ctx->pc = 0x5f86acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962368));
    // 0x5f86b0: 0x24a60018  addiu       $a2, $a1, 0x18
    ctx->pc = 0x5f86b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x5f86b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f86b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f86b8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x5f86b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x5f86bc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5F86BCu;
    {
        const bool branch_taken_0x5f86bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F86BCu;
        // 0x5f86c0: 0x2063021  addu        $a2, $s0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f86bc) {
            ctx->pc = 0x5F872Cu;
            goto label_5f872c;
        }
    }
    ctx->pc = 0x5F86C4u;
label_5f86c4:
    // 0x5f86c4: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x5f86c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5f86c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5F86C8u;
    {
        const bool branch_taken_0x5f86c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F86C8u;
        // 0x5f86cc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f86c8) {
            ctx->pc = 0x5F8704u;
            goto label_5f8704;
        }
    }
    ctx->pc = 0x5F86D0u;
    // 0x5f86d0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F86D0u;
    SET_GPR_U32(ctx, 31, 0x5F86D8u);
    ctx->pc = 0x5F86D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F86D0u;
    // 0x5f86d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F86D0u, 0x5F86D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F86D8u;
label_5f86d8:
    // 0x5f86d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F86D8u;
    SET_GPR_U32(ctx, 31, 0x5F86E0u);
    ctx->pc = 0x5F86DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F86D8u;
    // 0x5f86dc: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F86D8u, 0x5F86E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F86E0u;
label_5f86e0:
    // 0x5f86e0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5f86e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5f86e4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f86e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f86e8: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5f86e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5f86ec: 0x24a5eea0  addiu       $a1, $a1, -0x1160
    ctx->pc = 0x5f86ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962848));
    // 0x5f86f0: 0x24a60018  addiu       $a2, $a1, 0x18
    ctx->pc = 0x5f86f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x5f86f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f86f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f86f8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x5f86f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x5f86fc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5F86FCu;
    {
        const bool branch_taken_0x5f86fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F86FCu;
        // 0x5f8700: 0x2063021  addu        $a2, $s0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f86fc) {
            ctx->pc = 0x5F876Cu;
            goto label_5f876c;
        }
    }
    ctx->pc = 0x5F8704u;
label_5f8704:
    // 0x5f8704: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5f8704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5f8708: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5F8708u;
    {
        const bool branch_taken_0x5f8708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8708u;
        // 0x5f870c: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8708) {
            ctx->pc = 0x5F8748u;
            goto label_5f8748;
        }
    }
    ctx->pc = 0x5F8710u;
    // 0x5f8710: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F8710u;
    SET_GPR_U32(ctx, 31, 0x5F8718u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F8710u, 0x5F8718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8718u;
label_5f8718:
    // 0x5f8718: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f8718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f871c: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5f871cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5f8720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8724: 0x24a5de88  addiu       $a1, $a1, -0x2178
    ctx->pc = 0x5f8724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958728));
    // 0x5f8728: 0x24c6efd0  addiu       $a2, $a2, -0x1030
    ctx->pc = 0x5f8728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963152));
label_5f872c:
    // 0x5f872c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F872Cu;
    SET_GPR_U32(ctx, 31, 0x5F8734u);
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F872Cu, 0x5F8734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8734u;
label_5f8734:
    // 0x5f8734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f8734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8738: 0xc17db8e  jal         func_5F6E38
    ctx->pc = 0x5F8738u;
    SET_GPR_U32(ctx, 31, 0x5F8740u);
    ctx->pc = 0x5F873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8738u;
    // 0x5f873c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6E38u, 0x5F8738u, 0x5F8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8740u;
label_5f8740:
    // 0x5f8740: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5F8740u;
    {
        const bool branch_taken_0x5f8740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8740) {
            ctx->pc = 0x5F87ACu;
            goto label_5f87ac;
        }
    }
    ctx->pc = 0x5F8748u;
label_5f8748:
    // 0x5f8748: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5F8748u;
    {
        const bool branch_taken_0x5f8748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8748) {
            ctx->pc = 0x5F874Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8748u;
            // 0x5f874c: 0xc6410048  lwc1        $f1, 0x48($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8788u;
            goto label_5f8788;
        }
    }
    ctx->pc = 0x5F8750u;
    // 0x5f8750: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F8750u;
    SET_GPR_U32(ctx, 31, 0x5F8758u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F8750u, 0x5F8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8758u;
label_5f8758:
    // 0x5f8758: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f8758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f875c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f875cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f8760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8764: 0x24a5de88  addiu       $a1, $a1, -0x2178
    ctx->pc = 0x5f8764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958728));
    // 0x5f8768: 0x24c672c0  addiu       $a2, $a2, 0x72C0
    ctx->pc = 0x5f8768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29376));
label_5f876c:
    // 0x5f876c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F876Cu;
    SET_GPR_U32(ctx, 31, 0x5F8774u);
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F876Cu, 0x5F8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8774u;
label_5f8774:
    // 0x5f8774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f8774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8778: 0xc17db8e  jal         func_5F6E38
    ctx->pc = 0x5F8778u;
    SET_GPR_U32(ctx, 31, 0x5F8780u);
    ctx->pc = 0x5F877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8778u;
    // 0x5f877c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6E38u, 0x5F8778u, 0x5F8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8780u;
label_5f8780:
    // 0x5f8780: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5F8780u;
    {
        const bool branch_taken_0x5f8780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8780) {
            ctx->pc = 0x5F87ACu;
            goto label_5f87ac;
        }
    }
    ctx->pc = 0x5F8788u;
label_5f8788:
    // 0x5f8788: 0x3c014316  lui         $at, 0x4316
    ctx->pc = 0x5f8788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x5f878c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f878cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8790: 0x0  nop
    ctx->pc = 0x5f8790u;
    // NOP
    // 0x5f8794: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f8794u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8798: 0x0  nop
    ctx->pc = 0x5f8798u;
    // NOP
    // 0x5f879c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5F879Cu;
    {
        const bool branch_taken_0x5f879c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f879c) {
            ctx->pc = 0x5F87ACu;
            goto label_5f87ac;
        }
    }
    ctx->pc = 0x5F87A4u;
    // 0x5f87a4: 0xc17da9e  jal         func_5F6A78
    ctx->pc = 0x5F87A4u;
    SET_GPR_U32(ctx, 31, 0x5F87ACu);
    ctx->pc = 0x5F87A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F87A4u;
    // 0x5f87a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A78u, 0x5F87A4u, 0x5F87ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F87ACu;
label_5f87ac:
    // 0x5f87ac: 0xc17dd0e  jal         func_5F7438
    ctx->pc = 0x5F87ACu;
    SET_GPR_U32(ctx, 31, 0x5F87B4u);
    ctx->pc = 0x5F87B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F87ACu;
    // 0x5f87b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7438u, 0x5F87ACu, 0x5F87B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F87B4u;
label_5f87b4:
    // 0x5f87b4: 0xc17e090  jal         func_5F8240
    ctx->pc = 0x5F87B4u;
    SET_GPR_U32(ctx, 31, 0x5F87BCu);
    ctx->pc = 0x5F87B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F87B4u;
    // 0x5f87b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8240u;
    goto label_5f8240;
    ctx->pc = 0x5F87BCu;
label_5f87bc:
    // 0x5f87bc: 0xa240003f  sb          $zero, 0x3F($s2)
    ctx->pc = 0x5f87bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 63), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f87c0: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x5f87c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x5f87c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F87C4u;
    {
        const bool branch_taken_0x5f87c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F87C4u;
        // 0x5f87c8: 0xae400024  sw          $zero, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f87c4) {
            ctx->pc = 0x5F87E0u;
            goto label_5f87e0;
        }
    }
    ctx->pc = 0x5F87CCu;
label_5f87cc:
    // 0x5f87cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f87ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f87d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f87d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f87d4: 0x0  nop
    ctx->pc = 0x5f87d4u;
    // NOP
    // 0x5f87d8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5f87d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5f87dc: 0xe6400048  swc1        $f0, 0x48($s2)
    ctx->pc = 0x5f87dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 72), bits); }
label_5f87e0:
    // 0x5f87e0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F87E0u;
    SET_GPR_U32(ctx, 31, 0x5F87E8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F87E0u, 0x5F87E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F87E8u;
label_5f87e8:
    // 0x5f87e8: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x5f87e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f87ec: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F87ECu;
    {
        const bool branch_taken_0x5f87ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f87ec) {
            ctx->pc = 0x5F8804u;
            goto label_5f8804;
        }
    }
    ctx->pc = 0x5F87F4u;
    // 0x5f87f4: 0xc124890  jal         func_492240
    ctx->pc = 0x5F87F4u;
    SET_GPR_U32(ctx, 31, 0x5F87FCu);
    ctx->pc = 0x5F87F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F87F4u;
    // 0x5f87f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F87F4u, 0x5F87FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F87FCu;
label_5f87fc:
    // 0x5f87fc: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5F87FCu;
    SET_GPR_U32(ctx, 31, 0x5F8804u);
    ctx->pc = 0x5F8800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F87FCu;
    // 0x5f8800: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5F87FCu, 0x5F8804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8804u;
label_5f8804:
    // 0x5f8804: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F8804u;
    SET_GPR_U32(ctx, 31, 0x5F880Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F8804u, 0x5F880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F880Cu;
label_5f880c:
    // 0x5f880c: 0xc1480da  jal         func_520368
    ctx->pc = 0x5F880Cu;
    SET_GPR_U32(ctx, 31, 0x5F8814u);
    ctx->pc = 0x5F8810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F880Cu;
    // 0x5f8810: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x5F880Cu, 0x5F8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8814u;
label_5f8814:
    // 0x5f8814: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F8814u;
    {
        const bool branch_taken_0x5f8814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8814) {
            ctx->pc = 0x5F8818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8814u;
            // 0x5f8818: 0x9242003e  lbu         $v0, 0x3E($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8830u;
            goto label_5f8830;
        }
    }
    ctx->pc = 0x5F881Cu;
    // 0x5f881c: 0xc124890  jal         func_492240
    ctx->pc = 0x5F881Cu;
    SET_GPR_U32(ctx, 31, 0x5F8824u);
    ctx->pc = 0x5F8820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F881Cu;
    // 0x5f8820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F881Cu, 0x5F8824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8824u;
label_5f8824:
    // 0x5f8824: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5F8824u;
    SET_GPR_U32(ctx, 31, 0x5F882Cu);
    ctx->pc = 0x5F8828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8824u;
    // 0x5f8828: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5F8824u, 0x5F882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F882Cu;
label_5f882c:
    // 0x5f882c: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f882cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
label_5f8830:
    // 0x5f8830: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x5F8830u;
    {
        const bool branch_taken_0x5f8830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8830u;
        // 0x5f8834: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8830) {
            ctx->pc = 0x5F8AA4u;
            goto label_5f8aa4;
        }
    }
    ctx->pc = 0x5F8838u;
    // 0x5f8838: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f8838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f883c: 0xc18c5c2  jal         func_631708
    ctx->pc = 0x5F883Cu;
    SET_GPR_U32(ctx, 31, 0x5F8844u);
    ctx->pc = 0x5F8840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F883Cu;
    // 0x5f8840: 0x8e450020  lw          $a1, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631708u, 0x5F883Cu, 0x5F8844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8844u;
label_5f8844:
    // 0x5f8844: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F8844u;
    SET_GPR_U32(ctx, 31, 0x5F884Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F8844u, 0x5F884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F884Cu;
label_5f884c:
    // 0x5f884c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F884Cu;
    {
        const bool branch_taken_0x5f884c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f884c) {
            ctx->pc = 0x5F8894u;
            goto label_5f8894;
        }
    }
    ctx->pc = 0x5F8854u;
    // 0x5f8854: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F8854u;
    SET_GPR_U32(ctx, 31, 0x5F885Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F8854u, 0x5F885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F885Cu;
label_5f885c:
    // 0x5f885c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F885Cu;
    SET_GPR_U32(ctx, 31, 0x5F8864u);
    ctx->pc = 0x5F8860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F885Cu;
    // 0x5f8860: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F885Cu, 0x5F8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8864u;
label_5f8864:
    // 0x5f8864: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5f8864u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5f8868: 0x1603000a  bne         $s0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5F8868u;
    {
        const bool branch_taken_0x5f8868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f8868) {
            ctx->pc = 0x5F8894u;
            goto label_5f8894;
        }
    }
    ctx->pc = 0x5F8870u;
    // 0x5f8870: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F8870u;
    SET_GPR_U32(ctx, 31, 0x5F8878u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F8870u, 0x5F8878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8878u;
label_5f8878:
    // 0x5f8878: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f8878u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f887c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F887Cu;
    {
        const bool branch_taken_0x5f887c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f887c) {
            ctx->pc = 0x5F8894u;
            goto label_5f8894;
        }
    }
    ctx->pc = 0x5F8884u;
    // 0x5f8884: 0xc124890  jal         func_492240
    ctx->pc = 0x5F8884u;
    SET_GPR_U32(ctx, 31, 0x5F888Cu);
    ctx->pc = 0x5F8888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8884u;
    // 0x5f8888: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F8884u, 0x5F888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F888Cu;
label_5f888c:
    // 0x5f888c: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5F888Cu;
    SET_GPR_U32(ctx, 31, 0x5F8894u);
    ctx->pc = 0x5F8890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F888Cu;
    // 0x5f8890: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5F888Cu, 0x5F8894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8894u;
label_5f8894:
    // 0x5f8894: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F8894u;
    SET_GPR_U32(ctx, 31, 0x5F889Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F8894u, 0x5F889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F889Cu;
label_5f889c:
    // 0x5f889c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F889Cu;
    {
        const bool branch_taken_0x5f889c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F88A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F889Cu;
        // 0x5f88a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f889c) {
            ctx->pc = 0x5F88FCu;
            goto label_5f88fc;
        }
    }
    ctx->pc = 0x5F88A4u;
    // 0x5f88a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F88A4u;
    SET_GPR_U32(ctx, 31, 0x5F88ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F88A4u, 0x5F88ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F88ACu;
label_5f88ac:
    // 0x5f88ac: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f88acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f88b0: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F88B0u;
    {
        const bool branch_taken_0x5f88b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F88B0u;
        // 0x5f88b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f88b0) {
            ctx->pc = 0x5F88FCu;
            goto label_5f88fc;
        }
    }
    ctx->pc = 0x5F88B8u;
    // 0x5f88b8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F88B8u;
    {
        const bool branch_taken_0x5f88b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F88BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F88B8u;
        // 0x5f88bc: 0xa240003c  sb          $zero, 0x3C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f88b8) {
            ctx->pc = 0x5F8900u;
            goto label_5f8900;
        }
    }
    ctx->pc = 0x5F88C0u;
label_5f88c0:
    // 0x5f88c0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f88c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f88c4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F88C4u;
    SET_GPR_U32(ctx, 31, 0x5F88CCu);
    ctx->pc = 0x5F88C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F88C4u;
    // 0x5f88c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F88C4u, 0x5F88CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F88CCu;
label_5f88cc:
    // 0x5f88cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f88ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f88d0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F88D0u;
    SET_GPR_U32(ctx, 31, 0x5F88D8u);
    ctx->pc = 0x5F88D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F88D0u;
    // 0x5f88d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F88D0u, 0x5F88D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F88D8u;
label_5f88d8:
    // 0x5f88d8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x5f88d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5f88dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f88dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f88e0: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x5f88e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x5f88e4: 0x90e76405  lbu         $a3, 0x6405($a3)
    ctx->pc = 0x5f88e4u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x906405u));
    // 0x5f88e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f88e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f88ec: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x5F88ECu;
    SET_GPR_U32(ctx, 31, 0x5F88F4u);
    ctx->pc = 0x5F88F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F88ECu;
    // 0x5f88f0: 0x90460002  lbu         $a2, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x5F88ECu, 0x5F88F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F88F4u;
label_5f88f4:
    // 0x5f88f4: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x5F88F4u;
    {
        const bool branch_taken_0x5f88f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F88F4u;
        // 0x5f88f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f88f4) {
            ctx->pc = 0x5F8A9Cu;
            goto label_5f8a9c;
        }
    }
    ctx->pc = 0x5F88FCu;
label_5f88fc:
    // 0x5f88fc: 0xa242003c  sb          $v0, 0x3C($s2)
    ctx->pc = 0x5f88fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 2));
label_5f8900:
    // 0x5f8900: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x5f8900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x5f8904: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x5f8904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x5f8908: 0x344200ff  ori         $v0, $v0, 0xFF
    ctx->pc = 0x5f8908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x5f890c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5f890cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5f8910: 0x14600064  bnez        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x5F8910u;
    {
        const bool branch_taken_0x5f8910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f8910) {
            ctx->pc = 0x5F8AA4u;
            goto label_5f8aa4;
        }
    }
    ctx->pc = 0x5F8918u;
    // 0x5f8918: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F8918u;
    SET_GPR_U32(ctx, 31, 0x5F8920u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F8918u, 0x5F8920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8920u;
label_5f8920:
    // 0x5f8920: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5F8920u;
    {
        const bool branch_taken_0x5f8920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8920u;
        // 0x5f8924: 0xc6400024  lwc1        $f0, 0x24($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8920) {
            ctx->pc = 0x5F89F8u;
            goto label_5f89f8;
        }
    }
    ctx->pc = 0x5F8928u;
    // 0x5f8928: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f8928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f892c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f892cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f8930: 0x3c014307  lui         $at, 0x4307
    ctx->pc = 0x5f8930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17159 << 16));
    // 0x5f8934: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5f8934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5f8938: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5f8938u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5f893c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x5f893cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8940: 0x0  nop
    ctx->pc = 0x5f8940u;
    // NOP
    // 0x5f8944: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x5F8944u;
    {
        const bool branch_taken_0x5f8944 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F8948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8944u;
        // 0x5f8948: 0xe6400024  swc1        $f0, 0x24($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8944) {
            ctx->pc = 0x5F8AA4u;
            goto label_5f8aa4;
        }
    }
    ctx->pc = 0x5F894Cu;
    // 0x5f894c: 0xc164c94  jal         func_593250
    ctx->pc = 0x5F894Cu;
    SET_GPR_U32(ctx, 31, 0x5F8954u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5F894Cu, 0x5F8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8954u;
label_5f8954:
    // 0x5f8954: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x5f8954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f8958: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x5f8958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5f895c: 0x248401b0  addiu       $a0, $a0, 0x1B0
    ctx->pc = 0x5f895cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x5f8960: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x5F8960u;
    SET_GPR_U32(ctx, 31, 0x5F8968u);
    ctx->pc = 0x5F8964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8960u;
    // 0x5f8964: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x5F8960u, 0x5F8968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8968u;
label_5f8968:
    // 0x5f8968: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5f8968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5f896c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f896cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f8970: 0x0  nop
    ctx->pc = 0x5f8970u;
    // NOP
    // 0x5f8974: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5f8974u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8978: 0x0  nop
    ctx->pc = 0x5f8978u;
    // NOP
    // 0x5f897c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5F897Cu;
    {
        const bool branch_taken_0x5f897c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f897c) {
            ctx->pc = 0x5F899Cu;
            goto label_5f899c;
        }
    }
    ctx->pc = 0x5F8984u;
    // 0x5f8984: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8984u;
    SET_GPR_U32(ctx, 31, 0x5F898Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8984u, 0x5F898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F898Cu;
label_5f898c:
    // 0x5f898c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f898cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f8990: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F8990u;
    {
        const bool branch_taken_0x5f8990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8990u;
        // 0x5f8994: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8990) {
            ctx->pc = 0x5F899Cu;
            goto label_5f899c;
        }
    }
    ctx->pc = 0x5F8998u;
    // 0x5f8998: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f8998u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
label_5f899c:
    // 0x5f899c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F899Cu;
    SET_GPR_U32(ctx, 31, 0x5F89A4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F899Cu, 0x5F89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F89A4u;
label_5f89a4:
    // 0x5f89a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f89a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f89a8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F89A8u;
    {
        const bool branch_taken_0x5f89a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5F89ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F89A8u;
        // 0x5f89ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f89a8) {
            ctx->pc = 0x5F89C0u;
            goto label_5f89c0;
        }
    }
    ctx->pc = 0x5F89B0u;
    // 0x5f89b0: 0xc17da8e  jal         func_5F6A38
    ctx->pc = 0x5F89B0u;
    SET_GPR_U32(ctx, 31, 0x5F89B8u);
    ctx->pc = 0x5F89B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F89B0u;
    // 0x5f89b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A38u, 0x5F89B0u, 0x5F89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F89B8u;
label_5f89b8:
    // 0x5f89b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5f89b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f89bc: 0x0  nop
    ctx->pc = 0x5f89bcu;
    // NOP
label_5f89c0:
    // 0x5f89c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F89C0u;
    SET_GPR_U32(ctx, 31, 0x5F89C8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F89C0u, 0x5F89C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F89C8u;
label_5f89c8:
    // 0x5f89c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f89c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f89cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F89CCu;
    SET_GPR_U32(ctx, 31, 0x5F89D4u);
    ctx->pc = 0x5F89D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F89CCu;
    // 0x5f89d0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F89CCu, 0x5F89D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F89D4u;
label_5f89d4:
    // 0x5f89d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f89d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f89d8: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5f89d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5f89dc: 0x1040ffb8  beqz        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x5F89DCu;
    {
        const bool branch_taken_0x5f89dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F89E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F89DCu;
        // 0x5f89e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f89dc) {
            ctx->pc = 0x5F88C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f88c0;
        }
    }
    ctx->pc = 0x5F89E4u;
    // 0x5f89e4: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f89e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f89e8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x5F89E8u;
    {
        const bool branch_taken_0x5f89e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F89ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F89E8u;
        // 0x5f89ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f89e8) {
            ctx->pc = 0x5F89C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f89c0;
        }
    }
    ctx->pc = 0x5F89F0u;
    // 0x5f89f0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5F89F0u;
    {
        const bool branch_taken_0x5f89f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F89F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F89F0u;
        // 0x5f89f4: 0xae400024  sw          $zero, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f89f0) {
            ctx->pc = 0x5F8AA0u;
            goto label_5f8aa0;
        }
    }
    ctx->pc = 0x5F89F8u;
label_5f89f8:
    // 0x5f89f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f89f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f89fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f89fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f8a00: 0x3c014316  lui         $at, 0x4316
    ctx->pc = 0x5f8a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x5f8a04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5f8a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5f8a08: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5f8a08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5f8a0c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x5f8a0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8a10: 0x0  nop
    ctx->pc = 0x5f8a10u;
    // NOP
    // 0x5f8a14: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5F8A14u;
    {
        const bool branch_taken_0x5f8a14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8A14u;
        // 0x5f8a18: 0xe6400024  swc1        $f0, 0x24($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8a14) {
            ctx->pc = 0x5F8A80u;
            goto label_5f8a80;
        }
    }
    ctx->pc = 0x5F8A1Cu;
    // 0x5f8a1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5f8a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8a20: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x5f8a20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x5f8a24: 0x0  nop
    ctx->pc = 0x5f8a24u;
    // NOP
label_5f8a28:
    // 0x5f8a28: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f8a28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f8a2c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F8A2Cu;
    {
        const bool branch_taken_0x5f8a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8a2c) {
            ctx->pc = 0x5F8A90u;
            goto label_5f8a90;
        }
    }
    ctx->pc = 0x5F8A34u;
    // 0x5f8a34: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F8A34u;
    SET_GPR_U32(ctx, 31, 0x5F8A3Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F8A34u, 0x5F8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8A3Cu;
label_5f8a3c:
    // 0x5f8a3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8a40: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F8A40u;
    SET_GPR_U32(ctx, 31, 0x5F8A48u);
    ctx->pc = 0x5F8A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8A40u;
    // 0x5f8a44: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F8A40u, 0x5F8A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8A48u;
label_5f8a48:
    // 0x5f8a48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8a4c: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5f8a4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5f8a50: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x5F8A50u;
    {
        const bool branch_taken_0x5f8a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8A50u;
        // 0x5f8a54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8a50) {
            ctx->pc = 0x5F8A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f8a28;
        }
    }
    ctx->pc = 0x5F8A58u;
    // 0x5f8a58: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x5f8a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5f8a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f8a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8a60: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x5f8a60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x5f8a64: 0x90e76405  lbu         $a3, 0x6405($a3)
    ctx->pc = 0x5f8a64u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x906405u));
    // 0x5f8a68: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f8a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f8a6c: 0xd13024  and         $a2, $a2, $s1
    ctx->pc = 0x5f8a6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 17));
    // 0x5f8a70: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x5F8A70u;
    SET_GPR_U32(ctx, 31, 0x5F8A78u);
    ctx->pc = 0x5F8A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8A70u;
    // 0x5f8a74: 0x63402  srl         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x5F8A70u, 0x5F8A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8A78u;
label_5f8a78:
    // 0x5f8a78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F8A78u;
    {
        const bool branch_taken_0x5f8a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8a78) {
            ctx->pc = 0x5F8A90u;
            goto label_5f8a90;
        }
    }
    ctx->pc = 0x5F8A80u;
label_5f8a80:
    // 0x5f8a80: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F8A80u;
    SET_GPR_U32(ctx, 31, 0x5F8A88u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F8A80u, 0x5F8A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8A88u;
label_5f8a88:
    // 0x5f8a88: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F8A88u;
    {
        const bool branch_taken_0x5f8a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f8a88) {
            ctx->pc = 0x5F8AA4u;
            goto label_5f8aa4;
        }
    }
    ctx->pc = 0x5F8A90u;
label_5f8a90:
    // 0x5f8a90: 0xc154890  jal         func_552240
    ctx->pc = 0x5F8A90u;
    SET_GPR_U32(ctx, 31, 0x5F8A98u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F8A90u, 0x5F8A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8A98u;
label_5f8a98:
    // 0x5f8a98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f8a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f8a9c:
    // 0x5f8a9c: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x5f8a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_5f8aa0:
    // 0x5f8aa0: 0xa242003c  sb          $v0, 0x3C($s2)
    ctx->pc = 0x5f8aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 2));
label_5f8aa4:
    // 0x5f8aa4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8AA4u;
    SET_GPR_U32(ctx, 31, 0x5F8AACu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8AA4u, 0x5F8AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8AACu;
label_5f8aac:
    // 0x5f8aac: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f8aacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f8ab0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5F8AB0u;
    {
        const bool branch_taken_0x5f8ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8AB0u;
        // 0x5f8ab4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8ab0) {
            ctx->pc = 0x5F8B50u;
            goto label_5f8b50;
        }
    }
    ctx->pc = 0x5F8AB8u;
    // 0x5f8ab8: 0x92420040  lbu         $v0, 0x40($s2)
    ctx->pc = 0x5f8ab8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x5f8abc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5F8ABCu;
    {
        const bool branch_taken_0x5f8abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8abc) {
            ctx->pc = 0x5F8B50u;
            goto label_5f8b50;
        }
    }
    ctx->pc = 0x5F8AC4u;
    // 0x5f8ac4: 0xc6410028  lwc1        $f1, 0x28($s2)
    ctx->pc = 0x5f8ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f8ac8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5f8ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5f8acc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f8accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8ad0: 0x0  nop
    ctx->pc = 0x5f8ad0u;
    // NOP
    // 0x5f8ad4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f8ad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8ad8: 0x0  nop
    ctx->pc = 0x5f8ad8u;
    // NOP
    // 0x5f8adc: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5F8ADCu;
    {
        const bool branch_taken_0x5f8adc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f8adc) {
            ctx->pc = 0x5F8B38u;
            goto label_5f8b38;
        }
    }
    ctx->pc = 0x5F8AE4u;
    // 0x5f8ae4: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f8ae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x5f8ae8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F8AE8u;
    {
        const bool branch_taken_0x5f8ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8ae8) {
            ctx->pc = 0x5F8B00u;
            goto label_5f8b00;
        }
    }
    ctx->pc = 0x5F8AF0u;
    // 0x5f8af0: 0xc17da8e  jal         func_5F6A38
    ctx->pc = 0x5F8AF0u;
    SET_GPR_U32(ctx, 31, 0x5F8AF8u);
    ctx->pc = 0x5F8AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8AF0u;
    // 0x5f8af4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A38u, 0x5F8AF0u, 0x5F8AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8AF8u;
label_5f8af8:
    // 0x5f8af8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F8AF8u;
    {
        const bool branch_taken_0x5f8af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8AF8u;
        // 0x5f8afc: 0xa2400040  sb          $zero, 0x40($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8af8) {
            ctx->pc = 0x5F8B30u;
            goto label_5f8b30;
        }
    }
    ctx->pc = 0x5F8B00u;
label_5f8b00:
    // 0x5f8b00: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F8B00u;
    SET_GPR_U32(ctx, 31, 0x5F8B08u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F8B00u, 0x5F8B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8B08u;
label_5f8b08:
    // 0x5f8b08: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F8B08u;
    {
        const bool branch_taken_0x5f8b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8b08) {
            ctx->pc = 0x5F8B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8B08u;
            // 0x5f8b0c: 0xa2400040  sb          $zero, 0x40($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8B30u;
            goto label_5f8b30;
        }
    }
    ctx->pc = 0x5F8B10u;
    // 0x5f8b10: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f8b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x5f8b14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F8B14u;
    {
        const bool branch_taken_0x5f8b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f8b14) {
            ctx->pc = 0x5F8B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8B14u;
            // 0x5f8b18: 0xa2400040  sb          $zero, 0x40($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8B30u;
            goto label_5f8b30;
        }
    }
    ctx->pc = 0x5F8B1Cu;
    // 0x5f8b1c: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5F8B1Cu;
    SET_GPR_U32(ctx, 31, 0x5F8B24u);
    ctx->pc = 0x5F8B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8B1Cu;
    // 0x5f8b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5F8B1Cu, 0x5F8B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8B24u;
label_5f8b24:
    // 0x5f8b24: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F8B24u;
    SET_GPR_U32(ctx, 31, 0x5F8B2Cu);
    ctx->pc = 0x5F8B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8B24u;
    // 0x5f8b28: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F8B24u, 0x5F8B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8B2Cu;
label_5f8b2c:
    // 0x5f8b2c: 0xa2400040  sb          $zero, 0x40($s2)
    ctx->pc = 0x5f8b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 0));
label_5f8b30:
    // 0x5f8b30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F8B30u;
    {
        const bool branch_taken_0x5f8b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8B30u;
        // 0x5f8b34: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8b30) {
            ctx->pc = 0x5F8B4Cu;
            goto label_5f8b4c;
        }
    }
    ctx->pc = 0x5F8B38u;
label_5f8b38:
    // 0x5f8b38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f8b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f8b3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f8b3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8b40: 0x0  nop
    ctx->pc = 0x5f8b40u;
    // NOP
    // 0x5f8b44: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5f8b44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5f8b48: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x5f8b48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
label_5f8b4c:
    // 0x5f8b4c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5f8b4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_5f8b50:
    // 0x5f8b50: 0xc17dda6  jal         func_5F7698
    ctx->pc = 0x5F8B50u;
    SET_GPR_U32(ctx, 31, 0x5F8B58u);
    ctx->pc = 0x5F8B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8B50u;
    // 0x5f8b54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F7698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F7698u, 0x5F8B50u, 0x5F8B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8B58u;
label_5f8b58:
    // 0x5f8b58: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F8B58u;
    SET_GPR_U32(ctx, 31, 0x5F8B60u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F8B58u, 0x5F8B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8B60u;
label_5f8b60:
    // 0x5f8b60: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5f8b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5f8b64: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5F8B64u;
    {
        const bool branch_taken_0x5f8b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f8b64) {
            ctx->pc = 0x5F8C4Cu;
            goto label_5f8c4c;
        }
    }
    ctx->pc = 0x5F8B6Cu;
    // 0x5f8b6c: 0xc46201b4  lwc1        $f2, 0x1B4($v1)
    ctx->pc = 0x5f8b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f8b70: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5f8b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5f8b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f8b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8b78: 0x0  nop
    ctx->pc = 0x5f8b78u;
    // NOP
    // 0x5f8b7c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5f8b7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8b80: 0x0  nop
    ctx->pc = 0x5f8b80u;
    // NOP
    // 0x5f8b84: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x5F8B84u;
    {
        const bool branch_taken_0x5f8b84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F8B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8B84u;
        // 0x5f8b88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8b84) {
            ctx->pc = 0x5F8BBCu;
            goto label_5f8bbc;
        }
    }
    ctx->pc = 0x5F8B8Cu;
    // 0x5f8b8c: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f8b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x5f8b90: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5F8B90u;
    {
        const bool branch_taken_0x5f8b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8b90) {
            ctx->pc = 0x5F8BC4u;
            goto label_5f8bc4;
        }
    }
    ctx->pc = 0x5F8B98u;
    // 0x5f8b98: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x5f8b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5f8b9c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f8b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f8ba0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f8ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f8ba4: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x5f8ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f8ba8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5f8ba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5f8bac: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5f8bacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8bb0: 0x0  nop
    ctx->pc = 0x5f8bb0u;
    // NOP
    // 0x5f8bb4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5F8BB4u;
    {
        const bool branch_taken_0x5f8bb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f8bb4) {
            ctx->pc = 0x5F8BC4u;
            goto label_5f8bc4;
        }
    }
    ctx->pc = 0x5F8BBCu;
label_5f8bbc:
    // 0x5f8bbc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5F8BBCu;
    {
        const bool branch_taken_0x5f8bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8BBCu;
        // 0x5f8bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8bbc) {
            ctx->pc = 0x5F8C00u;
            goto label_5f8c00;
        }
    }
    ctx->pc = 0x5F8BC4u;
label_5f8bc4:
    // 0x5f8bc4: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x5f8bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x5f8bc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f8bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8bcc: 0xc46101b0  lwc1        $f1, 0x1B0($v1)
    ctx->pc = 0x5f8bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f8bd0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f8bd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8bd4: 0x0  nop
    ctx->pc = 0x5f8bd4u;
    // NOP
    // 0x5f8bd8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8BD8u;
    {
        const bool branch_taken_0x5f8bd8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F8BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8BD8u;
        // 0x5f8bdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8bd8) {
            ctx->pc = 0x5F8BFCu;
            goto label_5f8bfc;
        }
    }
    ctx->pc = 0x5F8BE0u;
    // 0x5f8be0: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x5f8be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x5f8be4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f8be4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f8be8: 0x0  nop
    ctx->pc = 0x5f8be8u;
    // NOP
    // 0x5f8bec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5f8becu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8bf0: 0x0  nop
    ctx->pc = 0x5f8bf0u;
    // NOP
    // 0x5f8bf4: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8BF4u;
    {
        const bool branch_taken_0x5f8bf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f8bf4) {
            ctx->pc = 0x5F8BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8BF4u;
            // 0x5f8bf8: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8C18u;
            goto label_5f8c18;
        }
    }
    ctx->pc = 0x5F8BFCu;
label_5f8bfc:
    // 0x5f8bfc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f8bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5f8c00:
    // 0x5f8c00: 0xc17dc30  jal         func_5F70C0
    ctx->pc = 0x5F8C00u;
    SET_GPR_U32(ctx, 31, 0x5F8C08u);
    ctx->pc = 0x5F70C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F70C0u, 0x5F8C00u, 0x5F8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C08u;
label_5f8c08:
    // 0x5f8c08: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5F8C08u;
    SET_GPR_U32(ctx, 31, 0x5F8C10u);
    ctx->pc = 0x5F8C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8C08u;
    // 0x5f8c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5F8C08u, 0x5F8C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C10u;
label_5f8c10:
    // 0x5f8c10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5F8C10u;
    {
        const bool branch_taken_0x5f8c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8c10) {
            ctx->pc = 0x5F8C4Cu;
            goto label_5f8c4c;
        }
    }
    ctx->pc = 0x5F8C18u;
label_5f8c18:
    // 0x5f8c18: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f8c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f8c1c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5f8c1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5f8c20: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x5f8c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f8c24: 0xc46101b4  lwc1        $f1, 0x1B4($v1)
    ctx->pc = 0x5f8c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f8c28: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f8c28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f8c2c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5f8c2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f8c30: 0x0  nop
    ctx->pc = 0x5f8c30u;
    // NOP
    // 0x5f8c34: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5F8C34u;
    {
        const bool branch_taken_0x5f8c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f8c34) {
            ctx->pc = 0x5F8C4Cu;
            goto label_5f8c4c;
        }
    }
    ctx->pc = 0x5F8C3Cu;
    // 0x5f8c3c: 0xc179ce2  jal         func_5E7388
    ctx->pc = 0x5F8C3Cu;
    SET_GPR_U32(ctx, 31, 0x5F8C44u);
    ctx->pc = 0x5F8C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8C3Cu;
    // 0x5f8c40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7388u, 0x5F8C3Cu, 0x5F8C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C44u;
label_5f8c44:
    // 0x5f8c44: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5F8C44u;
    SET_GPR_U32(ctx, 31, 0x5F8C4Cu);
    ctx->pc = 0x5F8C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8C44u;
    // 0x5f8c48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5F8C44u, 0x5F8C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C4Cu;
label_5f8c4c:
    // 0x5f8c4c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F8C4Cu;
    SET_GPR_U32(ctx, 31, 0x5F8C54u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F8C4Cu, 0x5F8C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C54u;
label_5f8c54:
    // 0x5f8c54: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F8C54u;
    {
        const bool branch_taken_0x5f8c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8c54) {
            ctx->pc = 0x5F8CB8u;
            goto label_5f8cb8;
        }
    }
    ctx->pc = 0x5F8C5Cu;
    // 0x5f8c5c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5f8c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x5f8c60: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5f8c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f8c64: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5F8C64u;
    SET_GPR_U32(ctx, 31, 0x5F8C6Cu);
    ctx->pc = 0x5F8C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8C64u;
    // 0x5f8c68: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5F8C64u, 0x5F8C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C6Cu;
label_5f8c6c:
    // 0x5f8c6c: 0xc151454  jal         func_545150
    ctx->pc = 0x5F8C6Cu;
    SET_GPR_U32(ctx, 31, 0x5F8C74u);
    ctx->pc = 0x5F8C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8C6Cu;
    // 0x5f8c70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F8C6Cu, 0x5F8C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C74u;
label_5f8c74:
    // 0x5f8c74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f8c74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8c78: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F8C78u;
    {
        const bool branch_taken_0x5f8c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8c78) {
            ctx->pc = 0x5F8C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8C78u;
            // 0x5f8c7c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8C90u;
            goto label_5f8c90;
        }
    }
    ctx->pc = 0x5F8C80u;
    // 0x5f8c80: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5f8c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5f8c84: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5f8c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5f8c88: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5f8c88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x5f8c8c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5f8c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_5f8c90:
    // 0x5f8c90: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5F8C90u;
    SET_GPR_U32(ctx, 31, 0x5F8C98u);
    ctx->pc = 0x5F8C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8C90u;
    // 0x5f8c94: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5F8C90u, 0x5F8C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8C98u;
label_5f8c98:
    // 0x5f8c98: 0xc151454  jal         func_545150
    ctx->pc = 0x5F8C98u;
    SET_GPR_U32(ctx, 31, 0x5F8CA0u);
    ctx->pc = 0x5F8C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8C98u;
    // 0x5f8c9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F8C98u, 0x5F8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8CA0u;
label_5f8ca0:
    // 0x5f8ca0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f8ca0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8ca4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F8CA4u;
    {
        const bool branch_taken_0x5f8ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8ca4) {
            ctx->pc = 0x5F8CB8u;
            goto label_5f8cb8;
        }
    }
    ctx->pc = 0x5F8CACu;
    // 0x5f8cac: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5f8cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5f8cb0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5f8cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5f8cb4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5f8cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_5f8cb8:
    // 0x5f8cb8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8CB8u;
    SET_GPR_U32(ctx, 31, 0x5F8CC0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8CB8u, 0x5F8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8CC0u;
label_5f8cc0:
    // 0x5f8cc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f8cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8cc4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8CC4u;
    {
        const bool branch_taken_0x5f8cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F8CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8CC4u;
        // 0x5f8cc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8cc4) {
            ctx->pc = 0x5F8CE8u;
            goto label_5f8ce8;
        }
    }
    ctx->pc = 0x5F8CCCu;
    // 0x5f8ccc: 0x8e460054  lw          $a2, 0x54($s2)
    ctx->pc = 0x5f8cccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x5f8cd0: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x5F8CD0u;
    SET_GPR_U32(ctx, 31, 0x5F8CD8u);
    ctx->pc = 0x5F8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8CD0u;
    // 0x5f8cd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x5F8CD0u, 0x5F8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8CD8u;
label_5f8cd8:
    // 0x5f8cd8: 0x8e460058  lw          $a2, 0x58($s2)
    ctx->pc = 0x5f8cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x5f8cdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f8cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8ce0: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x5F8CE0u;
    SET_GPR_U32(ctx, 31, 0x5F8CE8u);
    ctx->pc = 0x5F8CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8CE0u;
    // 0x5f8ce4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x5F8CE0u, 0x5F8CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8CE8u;
label_5f8ce8:
    // 0x5f8ce8: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5F8CE8u;
    SET_GPR_U32(ctx, 31, 0x5F8CF0u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5F8CE8u, 0x5F8CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8CF0u;
label_5f8cf0:
    // 0x5f8cf0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5f8cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5f8cf4:
    // 0x5f8cf4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5f8cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f8cf8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5f8cf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f8cfc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5f8cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f8d00: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x5f8d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f8d04: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8D04u;
        // 0x5f8d08: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8D0Cu;
    // 0x5f8d0c: 0x0  nop
    ctx->pc = 0x5f8d0cu;
    // NOP
    // 0x5f8d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f8d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f8d14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f8d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f8d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f8d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f8d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f8d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8d20: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F8D20u;
    SET_GPR_U32(ctx, 31, 0x5F8D28u);
    ctx->pc = 0x5F8D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D20u;
    // 0x5f8d24: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F8D20u, 0x5F8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D28u;
label_5f8d28:
    // 0x5f8d28: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F8D28u;
    SET_GPR_U32(ctx, 31, 0x5F8D30u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F8D28u, 0x5F8D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D30u;
label_5f8d30:
    // 0x5f8d30: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5F8D30u;
    SET_GPR_U32(ctx, 31, 0x5F8D38u);
    ctx->pc = 0x5F8D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D30u;
    // 0x5f8d34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5F8D30u, 0x5F8D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D38u;
label_5f8d38:
    // 0x5f8d38: 0xc124890  jal         func_492240
    ctx->pc = 0x5F8D38u;
    SET_GPR_U32(ctx, 31, 0x5F8D40u);
    ctx->pc = 0x5F8D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D38u;
    // 0x5f8d3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F8D38u, 0x5F8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D40u;
label_5f8d40:
    // 0x5f8d40: 0xc179ce2  jal         func_5E7388
    ctx->pc = 0x5F8D40u;
    SET_GPR_U32(ctx, 31, 0x5F8D48u);
    ctx->pc = 0x5F8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D40u;
    // 0x5f8d44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7388u, 0x5F8D40u, 0x5F8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D48u;
label_5f8d48:
    // 0x5f8d48: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F8D48u;
    SET_GPR_U32(ctx, 31, 0x5F8D50u);
    ctx->pc = 0x5F8D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D48u;
    // 0x5f8d4c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F8D48u, 0x5F8D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D50u;
label_5f8d50:
    // 0x5f8d50: 0xc17e090  jal         func_5F8240
    ctx->pc = 0x5F8D50u;
    SET_GPR_U32(ctx, 31, 0x5F8D58u);
    ctx->pc = 0x5F8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D50u;
    // 0x5f8d54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8240u;
    goto label_5f8240;
    ctx->pc = 0x5F8D58u;
label_5f8d58:
    // 0x5f8d58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f8d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f8d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f8d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f8d60: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8D60u;
        // 0x5f8d64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8D68u;
    // 0x5f8d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f8d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f8d6c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5f8d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5f8d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f8d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f8d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f8d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f8d78: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5F8D78u;
    {
        const bool branch_taken_0x5f8d78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8D78u;
        // 0x5f8d7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8d78) {
            ctx->pc = 0x5F8DF0u;
            goto label_5f8df0;
        }
    }
    ctx->pc = 0x5F8D80u;
    // 0x5f8d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f8d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8d84: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f8d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5f8d88: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8D88u;
    SET_GPR_U32(ctx, 31, 0x5F8D90u);
    ctx->pc = 0x5F8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D88u;
    // 0x5f8d8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8D88u, 0x5F8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D90u;
label_5f8d90:
    // 0x5f8d90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f8d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8d94: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f8d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5f8d98: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8D98u;
    SET_GPR_U32(ctx, 31, 0x5F8DA0u);
    ctx->pc = 0x5F8D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D98u;
    // 0x5f8d9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8D98u, 0x5F8DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DA0u;
label_5f8da0:
    // 0x5f8da0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8DA0u;
    SET_GPR_U32(ctx, 31, 0x5F8DA8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8DA0u, 0x5F8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DA8u;
label_5f8da8:
    // 0x5f8da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f8da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8dac: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8DACu;
    {
        const bool branch_taken_0x5f8dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8DACu;
        // 0x5f8db0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8dac) {
            ctx->pc = 0x5F8DD0u;
            goto label_5f8dd0;
        }
    }
    ctx->pc = 0x5F8DB4u;
    // 0x5f8db4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f8db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f8db8: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8DB8u;
    SET_GPR_U32(ctx, 31, 0x5F8DC0u);
    ctx->pc = 0x5F8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DB8u;
    // 0x5f8dbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8DB8u, 0x5F8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DC0u;
label_5f8dc0:
    // 0x5f8dc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f8dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8dc4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f8dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f8dc8: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8DC8u;
    SET_GPR_U32(ctx, 31, 0x5F8DD0u);
    ctx->pc = 0x5F8DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DC8u;
    // 0x5f8dcc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8DC8u, 0x5F8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DD0u;
label_5f8dd0:
    // 0x5f8dd0: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5F8DD0u;
    SET_GPR_U32(ctx, 31, 0x5F8DD8u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5F8DD0u, 0x5F8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DD8u;
label_5f8dd8:
    // 0x5f8dd8: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x5F8DD8u;
    SET_GPR_U32(ctx, 31, 0x5F8DE0u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x5F8DD8u, 0x5F8DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DE0u;
label_5f8de0:
    // 0x5f8de0: 0xc1d400e  jal         func_750038
    ctx->pc = 0x5F8DE0u;
    SET_GPR_U32(ctx, 31, 0x5F8DE8u);
    ctx->pc = 0x5F8DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DE0u;
    // 0x5f8de4: 0x92040050  lbu         $a0, 0x50($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x5F8DE0u, 0x5F8DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DE8u;
label_5f8de8:
    // 0x5f8de8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8DE8u;
    {
        const bool branch_taken_0x5f8de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8DE8u;
        // 0x5f8dec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8de8) {
            ctx->pc = 0x5F8E0Cu;
            goto label_5f8e0c;
        }
    }
    ctx->pc = 0x5F8DF0u;
label_5f8df0:
    // 0x5f8df0: 0xc1d4010  jal         func_750040
    ctx->pc = 0x5F8DF0u;
    SET_GPR_U32(ctx, 31, 0x5F8DF8u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x5F8DF0u, 0x5F8DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DF8u;
label_5f8df8:
    // 0x5f8df8: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5F8DF8u;
    SET_GPR_U32(ctx, 31, 0x5F8E00u);
    ctx->pc = 0x5F8DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DF8u;
    // 0x5f8dfc: 0xa2020050  sb          $v0, 0x50($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5F8DF8u, 0x5F8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8E00u;
label_5f8e00:
    // 0x5f8e00: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x5F8E00u;
    SET_GPR_U32(ctx, 31, 0x5F8E08u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x5F8E00u, 0x5F8E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8E08u;
label_5f8e08:
    // 0x5f8e08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f8e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f8e0c:
    // 0x5f8e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f8e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f8e10: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8E10u;
        // 0x5f8e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8E18u;
}
