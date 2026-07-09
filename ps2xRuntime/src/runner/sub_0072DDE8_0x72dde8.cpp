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

// Function: sub_0072DDE8
// Address: 0x72dde8 - 0x72def8
void sub_0072DDE8_0x72dde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072DDE8_0x72dde8");
#endif

    ctx->pc = 0x72dde8u;

    // 0x72dde8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x72dde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72ddec: 0x2482fffb  addiu       $v0, $a0, -0x5
    ctx->pc = 0x72ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x72ddf0: 0x2485fff6  addiu       $a1, $a0, -0xA
    ctx->pc = 0x72ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
    // 0x72ddf4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x72ddf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72ddf8: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72ddf8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72ddfc: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72ddfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72de00: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72de00u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de04: 0x2483fff1  addiu       $v1, $a0, -0xF
    ctx->pc = 0x72de04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967281));
    // 0x72de08: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x72de08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72de0c: 0x2485ffec  addiu       $a1, $a0, -0x14
    ctx->pc = 0x72de0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
    // 0x72de10: 0xc3100a  movz        $v0, $a2, $v1
    ctx->pc = 0x72de10u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x72de14: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72de14u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72de18: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x72de18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x72de1c: 0x2483ffe7  addiu       $v1, $a0, -0x19
    ctx->pc = 0x72de1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967271));
    // 0x72de20: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72de20u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de24: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x72de24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72de28: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x72de28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x72de2c: 0x2485ffe2  addiu       $a1, $a0, -0x1E
    ctx->pc = 0x72de2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967266));
    // 0x72de30: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x72de30u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de34: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72de34u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72de38: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x72de38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x72de3c: 0x2483ffdd  addiu       $v1, $a0, -0x23
    ctx->pc = 0x72de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967261));
    // 0x72de40: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72de40u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de44: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x72de44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72de48: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x72de48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x72de4c: 0x2485ffd8  addiu       $a1, $a0, -0x28
    ctx->pc = 0x72de4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
    // 0x72de50: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x72de50u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de54: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72de54u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72de58: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x72de58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x72de5c: 0x2483ffd3  addiu       $v1, $a0, -0x2D
    ctx->pc = 0x72de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967251));
    // 0x72de60: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72de60u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de64: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x72de64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72de68: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x72de68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x72de6c: 0x2485ffce  addiu       $a1, $a0, -0x32
    ctx->pc = 0x72de6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967246));
    // 0x72de70: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x72de70u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de74: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72de74u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72de78: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x72de78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x72de7c: 0x2483ffc9  addiu       $v1, $a0, -0x37
    ctx->pc = 0x72de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967241));
    // 0x72de80: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72de80u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de84: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x72de84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72de88: 0x24070400  addiu       $a3, $zero, 0x400
    ctx->pc = 0x72de88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x72de8c: 0x2485ffc4  addiu       $a1, $a0, -0x3C
    ctx->pc = 0x72de8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x72de90: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x72de90u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72de94: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72de94u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72de98: 0x24070800  addiu       $a3, $zero, 0x800
    ctx->pc = 0x72de98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x72de9c: 0x2483ffbf  addiu       $v1, $a0, -0x41
    ctx->pc = 0x72de9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967231));
    // 0x72dea0: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72dea0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72dea4: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x72dea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72dea8: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x72dea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x72deac: 0x2485ffba  addiu       $a1, $a0, -0x46
    ctx->pc = 0x72deacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967226));
    // 0x72deb0: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x72deb0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72deb4: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72deb4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72deb8: 0x24072000  addiu       $a3, $zero, 0x2000
    ctx->pc = 0x72deb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x72debc: 0x2483ffb5  addiu       $v1, $a0, -0x4B
    ctx->pc = 0x72debcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967221));
    // 0x72dec0: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72dec0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72dec4: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x72dec4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72dec8: 0x24074000  addiu       $a3, $zero, 0x4000
    ctx->pc = 0x72dec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x72decc: 0x2485ffb0  addiu       $a1, $a0, -0x50
    ctx->pc = 0x72deccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967216));
    // 0x72ded0: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x72ded0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72ded4: 0xc5282b  sltu        $a1, $a2, $a1
    ctx->pc = 0x72ded4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72ded8: 0x2484ffab  addiu       $a0, $a0, -0x55
    ctx->pc = 0x72ded8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967211));
    // 0x72dedc: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x72dedcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x72dee0: 0xc4302b  sltu        $a2, $a2, $a0
    ctx->pc = 0x72dee0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x72dee4: 0xe5100a  movz        $v0, $a3, $a1
    ctx->pc = 0x72dee4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x72dee8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x72dee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x72deec: 0x3e00008  jr          $ra
    ctx->pc = 0x72DEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DEECu;
        // 0x72def0: 0x66100a  movz        $v0, $v1, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72DEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72DEF4u;
    // 0x72def4: 0x0  nop
    ctx->pc = 0x72def4u;
    // NOP
}
